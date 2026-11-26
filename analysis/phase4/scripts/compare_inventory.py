#!/usr/bin/env python3
"""Pair FFS by full GUID, associating extracted paths without prefix collisions."""
from pathlib import Path
import hashlib,json,struct,collections
ROOT=Path(__file__).resolve().parents[3];P=ROOT/'analysis/phase4'
def sha(b):return hashlib.sha256(b).hexdigest()
def save(p,x):p.write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')
def ui_name(b):
    p=32 if b[20:23]==b'\xff'*3 else 24
    while p+4<=len(b):
        n=int.from_bytes(b[p:p+3],'little');h=4
        if n==0xffffff:n=struct.unpack_from('<I',b,p+4)[0];h=8
        if n<h or p+n>len(b):break
        if b[p+3]==0x15:return b[p+h:p+n].decode('utf-16le').rstrip('\0')
        p=(p+n+3)&~3
def pe_sections(b):
    if b[:2]!=b'MZ':return []
    pe=struct.unpack_from('<I',b,60)[0];opt=struct.unpack_from('<H',b,pe+20)[0];rows=[]
    for i in range(struct.unpack_from('<H',b,pe+6)[0]):
        p=pe+24+opt+i*40;name=b[p:p+8].rstrip(b'\0').decode(errors='replace')
        vs,va,size,raw=struct.unpack_from('<IIII',b,p+8)
        rows.append({'name':name,'rva':hex(va),'virtual_size':vs,'raw_size':size,'sha256':sha(b[raw:raw+size])})
    return rows
def inventory(ver):
    out=P/ver;e=out/'evidence';mods=json.loads((e/'modules.json').read_text());vols=json.loads((e/'volumes.json').read_text());result=[]
    for v in vols:
        assert v['extraction_exit']==0 and v['checksum16']==0
        dest=ROOT/v['path'];lo=int(v['offset'],16);hi=lo+v['size']
        first={}
        for m in [m for m in mods if lo<=int(m['offset'],16)<hi]:
            g=m['guid'];prefix=g[:8].upper();raw=(ROOT/m['ffs']).read_bytes();ui=ui_name(raw)
            candidates=[dest/g.upper()]
            if prefix not in first:candidates.append(dest/prefix);first[prefix]=g
            if ui:candidates.extend([dest/(ui+'.te'),dest/(ui+'.efi'),dest/ui])
            candidates.extend([dest/(g.upper()+'.raw')])
            if first[prefix]==g:candidates.extend(dest/(prefix+suffix) for suffix in ('.raw','.efi','.te'))
            if g=='1ba0062e-c779-4582-8566-336ae8f78f09':candidates.append(dest/'VolumeTopFile')
            existing=[] if m['type']=='0xf0' else [p for p in candidates if p.exists()]
            assert len(existing)<=1,(ver,g,existing)
            members=[]
            if existing:
                p=existing[0]; paths=sorted(p.rglob('*')) if p.is_dir() else [p]
                for f in paths:
                    if f.is_file():
                        b=f.read_bytes();members.append({'name':f.name,'path':str(f.relative_to(ROOT)),'size':len(b),'sha256':sha(b),'pe_sections':pe_sections(b)})
            result.append({k:m[k] for k in ('guid','offset','size','type','attributes','state','header_checksum_ok')}|{'fv_offset':v['offset'],'ui_name':ui,'ffs_sha256':sha(raw),'members':members})
    # Detect accidental attribution of one payload to two GUIDs.
    used=[x['path'] for r in result for x in r['members']];assert len(used)==len(set(used))
    extracted={str(f.relative_to(ROOT)) for v in vols for f in (ROOT/v['path']).rglob('*') if f.is_file() and f.suffix.lower() in ('.efi','.te')}
    mapped={x['path'] for r in result for x in r['members'] if Path(x['path']).suffix.lower() in ('.efi','.te')}
    assert extracted==mapped,('unmapped executable',ver,sorted(extracted-mapped))
    save(e/'inventory.json',result);return result
def main():
    a,b=inventory('110'),inventory('160');diff=[]
    # GUIDs repeated in different FVs are paired within their FV, never collapsed.
    counts_all=collections.Counter(x['guid'] for x in a)+collections.Counter(x['guid'] for x in b)
    duplicates={g for g in counts_all if sum(x['guid']==g for x in a)>1 or sum(x['guid']==g for x in b)>1}
    def keyed(rows):
        d={}
        for row in rows:
            if row['type']=='0xf0':continue
            key=row['guid']+('@'+row['fv_offset'] if row['guid'] in duplicates else '')
            assert key not in d,key;d[key]=row
        return d
    aa,bb=keyed(a),keyed(b)
    for key in sorted(aa.keys()|bb.keys()):
        old,new=aa.get(key),bb.get(key);guid=(old or new)['guid']
        oldmembers={m['name']:(m['size'],m['sha256']) for m in old['members']} if old else {}
        newmembers={m['name']:(m['size'],m['sha256']) for m in new['members']} if new else {}
        state='added' if not old else 'removed' if not new else 'identical_payload' if oldmembers==newmembers and oldmembers else 'unmapped_or_ffs_only'
        if old and new and not oldmembers and not newmembers:
            state='ffs_only_identical' if old['ffs_sha256']==new['ffs_sha256'] else 'ffs_only_changed'
        if old and new and oldmembers!=newmembers:state='changed_payload'
        diff.append({'key':key,'guid':guid,'state':state,'old':old,'new':new})
    save(P/'evidence/module-comparison.json',diff)
    counts=collections.Counter(x['state'] for x in diff)
    summary={'versions':{},'comparison_counts':dict(counts)}
    for ver,rows in [('110',a),('160',b)]:
        summary['versions'][ver]={'ffs':len(rows),'mapped_members':sum(len(x['members']) for x in rows),'executables':sum(Path(m['path']).suffix.lower() in ('.efi','.te') for x in rows for m in x['members'])}
    save(P/'evidence/inventory-summary.json',summary)
    lines=['# Comparación del inventario FFS','', 'Emparejamiento por GUID completo; PAD excluido de la comparación por GUID. Hashes completos, tamaños de payload y secciones en `evidence/module-comparison.json`.','', '| GUID | Nombre(s) | Estado | FFS bytes .110 → .160 |','|---|---|---|---|']
    for r in diff:
        names=sorted({m['name'] for v in [r['old'],r['new']] if v for m in v['members']})
        sizes=' → '.join(str(v['size']) if v else '—' for v in [r['old'],r['new']])
        lines.append(f"| `{r['guid']}` | {', '.join(names)} | {r['state']} | {sizes} |")
    (P/'INVENTARIO_MODULOS.md').write_text('\n'.join(lines)+'\n')
    print(json.dumps(summary,indent=2))
if __name__=='__main__':main()
