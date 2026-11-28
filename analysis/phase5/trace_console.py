"""Static, version-specific evidence for the ConOut notification and POST codes."""
import os
import re
import struct
import subprocess
import uuid

# Ranges are PE RVAs. End addresses are exclusive. Only decoded instructions with
# original bytes are exported. No target code is loaded into the host process.
RANGES = {
    '110': {
        'ConSplitter': [(0x2a0, 0x336), (0x6dc, 0xb44), (0xfed, 0x102b),
                        (0x2d88, 0x2e26), (0x49b8, 0x4aaf), (0x4d40, 0x4d96)],
        'Bds': [(0x1768, 0x178b), (0x1948, 0x19c9), (0x19d8, 0x19eb), (0x1c22, 0x1c30), (0xbc5e, 0xbc71)],
        'StatusCodeDxe': [(0x1548, 0x15a0), (0x2140, 0x21cd), (0x3b40, 0x3b45)],
    },
    '160': {
        'ConSplitter': [(0x2a0, 0x336), (0x6dc, 0xba9), (0x1028, 0x1093),
                        (0x2df0, 0x2e8e), (0x4a20, 0x4b17), (0x4da8, 0x4dfe)],
        'Bds': [(0x178c, 0x17af), (0x196c, 0x19ed), (0x19fc, 0x1a0f), (0x1c2a, 0x1c38), (0xd85a, 0xd86d)],
        'StatusCodeDxe': [(0x1714, 0x1744), (0x22dc, 0x2369), (0x3d80, 0x3d85)],
        'NbDxe': [(0x809, 0x827), (0x9c4, 0x9cf)],
    },
}
EVENT = uuid.UUID('ef9a3971-c1a0-4a93-bd40-5aa165f2dc3a')
DEVICE_PATH = uuid.UUID('09576e91-6d3f-11d2-8e39-00a0c969723b')
STATUS = uuid.UUID('d2b2b828-0826-48a7-b3df-983c006024f0')


class Image:
    def __init__(self, path):
        self.path = path
        self.data = path.read_bytes()
        pe, = struct.unpack_from('<I', self.data, 60)
        if self.data[pe:pe + 4] != b'PE\0\0' or struct.unpack_from('<Q', self.data, pe + 48)[0]:
            raise ValueError(f'Expected a zero-based PE: {path}')
        count, = struct.unpack_from('<H', self.data, pe + 6)
        opt, = struct.unpack_from('<H', self.data, pe + 20)
        self.sections = [struct.unpack_from('<4I', self.data, pe + 24 + opt + 40 * i + 8) for i in range(count)]

    def offset(self, rva, size):
        for _, base, length, raw in self.sections:
            if base <= rva and rva + size <= base + length:
                return raw + rva - base
        raise ValueError(f'Unmapped RVA: {self.path.name} {rva:#x}')

    def read(self, rva, size):
        start = self.offset(rva, size)
        return self.data[start:start + size]

    def verify(self, rva, expected):
        if self.read(rva, len(expected)) != expected:
            raise ValueError(f'Unexpected bytes: {self.path.name} at {rva:#x}')

    def pointer(self, rva):
        return int.from_bytes(self.read(rva, 8), 'little')

    def export(self, ranges):
        result = subprocess.run(['objdump', '-dw', '-Mintel', self.path], check=True,
                                capture_output=True, text=True, env={**os.environ, 'LC_ALL': 'C'})
        lines = []
        for line in result.stdout.splitlines():
            match = re.fullmatch(r'\s*([0-9a-f]+):\t([0-9a-f ]+)\t(.*)', line)
            if not match:
                continue
            rva = int(match[1], 16)
            if any(low <= rva < high for low, high in ranges):
                self.verify(rva, bytes.fromhex(match[2]))
                lines.append(f'{rva:08x}  {match[2].strip():<32}  {match[3].strip()}')
        for start, _ in ranges:
            if not any(line.startswith(f'{start:08x} ') for line in lines):
                raise ValueError(f'Missing range start {start:#x} in {self.path.name}')
        return lines


def console_evidence(version, paths, out):
    ranges = RANGES[version]
    files = {p.stem: Image(p) for p in paths if p.stem in ranges}
    if files.keys() != ranges.keys():
        raise ValueError('Missing selected executable')
    old = version == '110'
    con, bds, status = (files[key] for key in ('ConSplitter', 'Bds', 'StatusCodeDxe'))
    # Confirm literal identity independently across the caller and subscriber.
    event = 0x5bc8 if old else 0x5b08
    bds_event = 0x14210 if old else 0x15c70
    platform = 0x5d58 if old else 0x5c98
    con.verify(event, EVENT.bytes_le)
    bds.verify(bds_event, EVENT.bytes_le)
    con.verify(0x5360 if old else 0x52a0, DEVICE_PATH.bytes_le)
    con.verify(platform, 'PlatformVga\0'.encode('utf-16le'))
    pci_table = 0x5b60 if old else 0x5aa0
    con.verify(pci_table, b''.join(bytes((0, dev, fun)) for dev in (28, 29, 27) for fun in range(8)))
    bds.verify(0x14458 if old else 0x15eb8, 'ConOutDev\0'.encode('utf-16le'))
    callback = 0x79c if old else 0x918
    lea = 0xfed if old else 0x1055
    con.verify(lea, b'\x48\x8d\x15' + struct.pack('<i', callback - (lea + 7)))
    con.verify(lea + 7, b'\x48\x8d\x0d' + struct.pack('<i', event - (lea + 14)))
    con.verify(0x9fc if old else 0xa1a, bytes.fromhex('ba03000301b902000080'))
    last = 0xae5 if old else 0xb4c
    loop = 0xac0 if old else 0xb27
    con.verify(last, b'\xeb' + struct.pack('b', loop - (last + 2)))
    table = 0x48d0 if old else 0x4900
    status.verify(0x4920 if old else 0x4950, struct.pack('<QQ', 0x2148 if old else 0x22e4, 0))
    status.verify(0x4940 if old else 0x4970, struct.pack('<QQ', 0x2140 if old else 0x22dc, 0))
    status.verify(0x3b42 if old else 0x3d82, bytes.fromhex('e680c3'))
    # Walk the indexed tables to their terminators, as the actual consumer does.
    selected = []
    for index, kind, expected in [(0, 'progress', {0x01030000: 0x97, 0x02080001: 0xa1}),
                                  (1, 'error', {0x01030003: 0xd6, 0x01010003: 0xd7})]:
        pos = status.pointer(table + index * 8)
        found = {}
        while True:
            code, post = struct.unpack('<II', status.read(pos, 8))
            if not code:
                break
            if code in expected:
                found[code] = post
                selected.append(dict(type=kind, pi=hex(code), post=hex(post), table_entry_rva=hex(pos),
                                     file_offset=hex(status.offset(pos, 8))))
            pos += 8
        if found != expected:
            raise ValueError(f'Unexpected PI/POST mapping: {found}')
    if not old:
        con.verify(0x57e8, STATUS.bytes_le)
        status.verify(0x4060, STATUS.bytes_le)
    lines = []
    records = {}
    for name, intervals in ranges.items():
        module_lines = files[name].export(intervals)
        records[name] = len(module_lines)
        lines.extend([f'[{name}.efi] RVA  bytes  instruction', *module_lines, ''])
    (out / f'console-{version}.asm').write_text('\n'.join(lines).rstrip() + '\n')
    return dict(callback_rva=hex(callback), notify_guid=str(EVENT), bds_guid_rva=hex(bds_event),
                bds_guid_file_offset=hex(bds.offset(bds_event, 16)), consplitter_guid_rva=hex(event),
                platform_vga_name_rva=hex(platform), loop_rva=hex(loop), back_edge_rva=hex(last),
                pci_probe_table_rva=hex(pci_table),
                status_code_map=selected, verified_instructions=records)
