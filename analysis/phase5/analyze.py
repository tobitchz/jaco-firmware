#!/usr/bin/env python3
"""Reproduce phase 5 from the original images and the two phase 4 extractions."""
import argparse
import csv
import hashlib
import json
import lzma
import re
import struct
import subprocess
import tempfile
import uuid
from collections import Counter
from pathlib import Path

from trace_console import console_evidence

ROOT = Path(__file__).resolve().parents[2]
IMAGES = {
    '110': ('7C31v11/E7C31IMS.110', '5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412'),
    '160': ('7C31v16/7C31v160/E7C31IMS.160', '5a5d8fd3f437086a91e48efda93ccbf68155d3fe01023c9522d69007c2ac1afd'),
}
FFS_TYPES = {3: 'SEC', 4: 'PEI_CORE', 5: 'DXE_CORE', 6: 'PEIM', 7: 'DRIVER',
             8: 'COMBINED_PEIM_DRIVER', 9: 'APPLICATION', 10: 'MM', 12: 'COMBINED_MM_DXE', 13: 'MM_CORE'}
GUIDED_LZMA = uuid.UUID('ee4e5898-3914-4259-9d6e-dc7bd79403cf')
DEPEX = {0x13: 'DXE', 0x1b: 'PEI', 0x1c: 'MM'}
PATTERNS = {
    'headless': r'headless|video.?less|without (?:a |any )?(?:gpu|vga|display|graphics)',
    'vga_detection': r'vga.{0,30}detect|detect.{0,30}vga|platformvga',
    'serial_console': r'(?:console|serial).{0,30}redirect|redirect.{0,30}(?:console|serial)|serial.over.lan',
    'post_error_policy': r'(?:halt|stop|ignore).{0,20}(?:on |post )?errors?|(?:wait|press|prompt).{0,30}\bf1\b|\bf1\b.{0,25}(?:errors?|continue|resume)',
    'graphics_console_post': r'\bvga\b|\bgop\b|redirection|post beep|initiate graphic adapter|internal graphics$|graphics pei display',
}


def digest(data):
    return hashlib.sha256(data).hexdigest()


def check(condition, message):
    if not condition:
        raise ValueError(message)


def save(path, value):
    path.write_text(json.dumps(value, ensure_ascii=False, indent=2) + '\n')


def depex_tokens(data):
    tokens = []
    pos = 0
    depth = 0
    while pos < len(data):
        op = data[pos]
        pos += 1
        if op == 2:
            tokens.append(str(uuid.UUID(bytes_le=data[pos:pos + 16])))
            pos += 16
            depth += 1
        elif op in (3, 4):
            check(depth >= 2, 'DEPEX stack underflow')
            tokens.append({3: 'AND', 4: 'OR'}[op])
            depth -= 1
        elif op in (6, 7):
            tokens.append({6: 'TRUE', 7: 'FALSE'}[op])
            depth += 1
        elif op == 8 and pos == len(data) and depth == 1:
            return tokens + ['END']
        else:
            raise ValueError(f'Unexpected opcode or malformed DEPEX at {pos-1:#x}: {op:#x}')
    raise ValueError('Unterminated DEPEX')


def sections(stream, start, origin, deps, images, opaque):
    pos = start
    while pos + 4 <= len(stream):
        size = int.from_bytes(stream[pos:pos + 3], 'little')
        kind = stream[pos + 3]
        header = 4
        if size == 0xffffff:
            size, = struct.unpack_from('<I', stream, pos + 4)
            header = 8
        check(header <= size <= len(stream) - pos, f'Invalid section in {origin}')
        payload = stream[pos + header:pos + size]
        location = f'{origin}+{pos:#x}'
        if kind in DEPEX:
            deps.append({'domain': DEPEX[kind], 'section': location, 'raw': payload.hex(),
                         'postfix': depex_tokens(payload)})
        elif kind in (0x10, 0x12):
            images.append(digest(payload))
        elif kind == 2:
            guid = uuid.UUID(bytes_le=payload[:16])
            if guid != GUIDED_LZMA:
                opaque.append(f'{location}: guided {guid}')
            else:
                offset, = struct.unpack_from('<H', payload, 16)
                check(header + 20 <= offset < size, f'Invalid LZMA offset in {origin}')
                inner = lzma.decompress(stream[pos + offset:pos + size], format=lzma.FORMAT_ALONE)
                sections(inner, 0, location + '/LZMA', deps, images, opaque)
        elif kind == 1:
            opaque.append(f'{location}: EFI compression type {payload[4]}')
        pos = (pos + size + 3) & ~3


def load_version(root, version):
    source, expected = IMAGES[version]
    image = (root / source).read_bytes()
    check(digest(image) == expected, f'Original hash mismatch: {source}')
    evidence = root / 'analysis/phase4' / version / 'evidence'
    inventory = json.loads((evidence / 'inventory.json').read_text())
    drivers, payloads = {}, {}
    exec_count = 0
    for row in inventory:
        guid = row['guid']
        start = int(row['offset'], 16)
        ffs = image[start:start + row['size']]
        check(digest(ffs) == row['ffs_sha256'] and str(uuid.UUID(bytes_le=ffs[:16])) == guid,
              f'FFS mismatch at {start:#x}')
        members = []
        for member in row['members']:
            path = root / member['path']
            if path.suffix.lower() not in ('.efi', '.te'):
                continue
            data = path.read_bytes()
            check(digest(data) == member['sha256'] and len(data) == member['size'], f'Payload mismatch: {path}')
            members.append({key: member[key] for key in ('name', 'size', 'sha256')})
            payloads[member['path']] = path
            exec_count += 1
        kind = int(row['type'], 16)
        if kind not in FFS_TYPES:
            continue
        deps, embedded, opaque = [], [], []
        header = 32 if ffs[20:23] == b'\xff' * 3 else 24
        sections(ffs, header, 'FFS', deps, embedded, opaque)
        if not opaque:
            check(sorted(embedded) == sorted(m['sha256'] for m in members), f'FFS/extracted payload mismatch: {guid}')
        key = (guid, row['fv_offset'])
        check(key not in drivers, f'Duplicate firmware file at {key}')
        drivers[key] = dict(type=FFS_TYPES[kind], offset=row['offset'], ffs_size=row['size'],
                            ffs_sha256=row['ffs_sha256'], members=members, depex=deps, opaque=opaque)
    return drivers, payloads, dict(sha256=expected, bytes=len(image), ffs=len(inventory), executables=exec_count)


def compare(drivers, out):
    detail = []
    counts = {}
    for guid, fv in sorted(drivers['110'].keys() | drivers['160'].keys()):
        a = drivers['110'].get((guid, fv))
        b = drivers['160'].get((guid, fv))
        kind = (a or b)['type']
        if a and b:
            check(a['type'] == b['type'], f'File retyped: {guid}')
            payload = 'identical' if a['members'] == b['members'] else 'different'
            if not (a['members'] or b['members']):
                payload = 'no_executable'
            old = [(x['domain'], x['raw']) for x in a['depex']]
            new = [(x['domain'], x['raw']) for x in b['depex']]
            if a['opaque'] or b['opaque']:
                dep = 'identical_opaque_container' if a['ffs_sha256'] == b['ffs_sha256'] else 'opaque'
            elif old != new:
                dep = 'different'
            else:
                dep = 'identical' if old else 'no_section'
        else:
            payload = dep = 'added' if b else 'removed'
        detail.append(dict(guid=guid, fv=fv, type=kind, payload=payload, depex=dep, old=a, new=b))
        counts.setdefault(kind, {'payload': Counter(), 'depex': Counter()})
        counts[kind]['payload'][payload] += 1
        counts[kind]['depex'][dep] += 1
    save(out / 'dispatch-files.json', detail)
    with (out / 'pei-dxe.tsv').open('w', newline='') as handle:
        writer = csv.writer(handle, delimiter='\t', lineterminator='\n')
        writer.writerow(('guid', 'fv', 'type', 'name', 'payload', 'depex', 'ffs_spi_110', 'ffs_spi_160',
                         'bytes_payload_110', 'bytes_payload_160', 'sha256_payload_110', 'sha256_payload_160'))
        for row in detail:
            sides = [row[k] or {} for k in ('old', 'new')]
            modules = [side.get('members', []) for side in sides]
            names = sorted({m['name'] for side in modules for m in side})
            for name in names or ['']:
                match = [next((m for m in side if m['name'] == name), {}) for side in modules]
                writer.writerow([row['guid'], row['fv'], row['type'], name, row['payload'], row['depex'],
                                 *(s.get('offset') for s in sides), *(m.get('size', '—') for m in match),
                                 *(m.get('sha256', '—') for m in match)])
    return counts


def ifr(root, version, paths, extractor, out):
    evidence = root / 'analysis/phase4' / version / 'evidence'
    questions = json.loads((evidence / 'questions.json').read_text())
    selection, counts = [], Counter()
    buffers = {}
    for q in questions:
        path = q['path']
        if path not in buffers:
            buffers[path] = (root / path).read_bytes()
        nodes = [q, *q['ancestors'], *q['options'], *(e for c in q['conditions'] for e in c['expression'])]
        if q.get('store'):
            nodes.append(q['store'])
        for node in nodes:
            raw = bytes.fromhex(node['raw'])
            offset = int(node['offset'], 16)
            check(buffers[path][offset:offset + len(raw)] == raw, f'IFR mismatch at {path} {offset:#x}')
        fields = [q['prompt_text'], q['help_text'], (q.get('store') or {}).get('variable', '')]
        fields.extend(o.get('text_id_text', '') for o in q['options'])
        hits = [key for key, pattern in PATTERNS.items() if any(re.search(pattern, s, re.I) for s in fields)]
        if hits:
            counts.update(hits)
            selection.append(dict(matches=hits, module=Path(path).name, offset=q['offset'], question_id=hex(q['question_id']),
                                  form=[a.get('title_text') for a in q['ancestors'] if a['name'] == 'FORM'],
                                  prompt=q['prompt_text'], help=q['help_text'], opcode=q['name'],
                                  store=q['store'], var_offset=hex(q['var_offset']) if q['store'] else None,
                                  raw=q['raw'], options=q['options'], conditions=q['conditions']))
    setup = next(p for p in paths.values() if p.name == 'Setup.efi')
    with tempfile.TemporaryDirectory() as temp:
        target = Path(temp) / 'Setup.txt'
        subprocess.run([extractor, setup, target], capture_output=True, check=True)
        result = target.read_bytes()
    expected = {'110': 'fa9c1ed7fb0d09e1395b5a779d0d208a369144ef3a1f3492bff662fc5478c01b',
                '160': 'ed31c810f5535df4ba83c05dc96c0aad43f311169438b3d0162b27f162e61caf'}
    check(digest(result) == expected[version], f'Setup IFR extraction differs for {version}')
    store_hits = []
    text_hits = []
    hii_files = sorted((evidence / 'hii').glob('*.json'))
    for path in hii_files:
        hii = json.loads(path.read_text())
        for form in hii['forms']:
            for op in form['ops']:
                if op.get('variable', '').casefold() == 'platformvga':
                    store_hits.append({'module': Path(hii['path']).name, 'offset': op['offset']})
        for pack in hii['strings']:
            for token, value in pack['strings'].items():
                matches = [k for k, pattern in PATTERNS.items() if k != 'graphics_console_post'
                           and re.search(pattern, value, re.I)]
                if matches:
                    text_hits.append(dict(module=Path(hii['path']).name, language=pack['language'],
                                          package=pack['offset'], token=token, text=value, matches=matches))
    save(out / f'ifr-{version}.json', {'questions': selection, 'hii_string_hits': text_hits,
                                       'platform_vga_named_varstores': store_hits})
    return dict(questions=len(questions), modules_with_questions=len(buffers), selected=len(selection),
                hii_modules=len(hii_files), hii_string_hits=len(text_hits), platform_vga_named_varstores=len(store_hits),
                matches={k: counts[k] for k in PATTERNS}, setup_ifr_sha256=digest(result))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument('--root', type=Path, default=ROOT, help='workspace with phase 4 inputs')
    parser.add_argument('--out', type=Path, default=Path(__file__).resolve().parent / 'evidence')
    parser.add_argument('--ifrextract', type=Path, help='Universal IFR Extractor executable')
    args = parser.parse_args()
    out = args.out.resolve()
    out.mkdir(parents=True, exist_ok=True)
    root = args.root.resolve()
    extractor = (args.ifrextract or root / 'analysis/tools/ifr-build/ifrextract').resolve()
    drivers, summary = {}, {'versions': {}, 'ifr_patterns': PATTERNS}
    for version in IMAGES:
        drivers[version], paths, info = load_version(root, version)
        info['ifr'] = ifr(root, version, paths, extractor, out)
        info['trace'] = console_evidence(version, paths.values(), out)
        summary['versions'][version] = info
    summary['by_ffs_type'] = compare(drivers, out)
    save(out / 'summary.json', summary)
    print('Verified both images, payloads, IFR extractions and console traces.')


if __name__ == '__main__':
    main()
