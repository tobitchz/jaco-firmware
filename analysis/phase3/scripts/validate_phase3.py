#!/usr/bin/env python3
"""Validate static exports against source bytes; generate evidence, never run firmware."""
from pathlib import Path
import json,struct,hashlib,uuid,collections
ROOT=Path(__file__).resolve().parents[3]
P=ROOT/'analysis/phase3'; E=P/'evidence'
def save(n,x): (E/n).write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def pe_map(b):
    pe=struct.unpack_from('<I',b,0x3c)[0]; n=struct.unpack_from('<H',b,pe+6)[0]
    opt=pe+24; sz=struct.unpack_from('<H',b,pe+20)[0]
    magic=struct.unpack_from('<H',b,opt)[0]
    base=struct.unpack_from('<Q' if magic==0x20b else '<I',b,opt+(24 if magic==0x20b else 28))[0]
    sections=[]
    for i in range(n):
        vs,va,rs,rp=struct.unpack_from('<IIII',b,opt+sz+40*i+8)
        sections.append((base+va,base+va+rs,rp))
    def raw(va,size=1):
        return next((p+va-s for s,end,p in sections if s<=va and va+size<=end),None)
    return base,raw
def main():
    original=ROOT/'7C31v11/E7C31IMS.110'
    assert sha(original)=='5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412'
    result={'original_sha256':sha(original),'firmware_executed':False,'modules':[]}
    for folder in sorted(E.iterdir()):
        if not (folder/'metadata.json').exists():continue
        m=json.loads((folder/'metadata.json').read_text());src=Path(m['executable_path']);b=src.read_bytes()
        assert sha(src)==m['executable_sha256']
        if b[:2]==b'VZ':
            imagebase=struct.unpack_from('<Q',b,16)[0]; stripped=struct.unpack_from('<H',b,6)[0]
            mapped=imagebase+stripped-40
            def raw(va,size=1):return va-mapped if mapped<=va and va+size<=mapped+len(b) else None
        else:imagebase,raw=pe_map(b)
        count=0
        for f in folder.glob('*-instructions.json'):
            for ins in json.loads(f.read_text()):
                data=bytes.fromhex(ins['bytes']);pos=raw(int(ins['address'],16),len(data))
                assert pos is not None and b[pos:pos+len(data)]==data,(folder.name,ins)
                count+=1
        failed=[f.name for f in folder.glob('*.c') if 'DECOMPILATION FAILED' in f.read_text()]
        assert not failed,(folder,failed)
        fs=json.loads((folder/'functions.json').read_text());hs=json.loads((folder/'hardware-and-loops.json').read_text())
        result['modules'].append({'module':folder.name,'path':str(src.relative_to(ROOT)),'sha256':sha(src),'preferred_image_base':hex(imagebase),'ghidra_database_base':m['image_base'],'functions_identified':len(fs),'functions_exported':len(m['selected_functions']),'instruction_records_verified':count,'direct_self_jumps_or_hlt':[h for h in hs if h['self_loop'] or h['instruction'].startswith('HLT')]})
    bds=E/'Bds.efi';m=json.loads((bds/'metadata.json').read_text());b=Path(m['executable_path']).read_bytes();base,raw=pe_map(b)
    q=lambda a:struct.unpack_from('<Q',b,raw(a,8))[0]
    fs=json.loads((bds/'functions.json').read_text());names={int(f['entry'],16):f['name'] for f in fs}
    table=json.loads((E/'bds-table.json').read_text())
    for i,row in enumerate(table):
        assert row['index']==i and q(0x13d40+i*8)==int(row['function'],16)
        start=raw(q(0x13f80+i*8));end=b.index(0,start)
        assert b[start:end].decode()==row['label']
    assert len(table)==71 and q(0x13f78)==0
    secondary=json.loads((E/'bds-secondary-tables.json').read_text())
    for t in secondary:
        for row in t['entries']:
            assert q(int(row['slot'],16))==int(row['function'],16)
            row['name']=names.get(int(row['function'],16))
        assert q(int(t['terminator'],16))==0
    save('bds-secondary-tables.json',secondary)
    guids=[]
    for a,name in [(0x12970,'BDS_ARCH'),(0x141e0,'EFI_GLOBAL_VARIABLE'),(0x141f0,'TSE_SERVICE'),(0x12a40,'BOOT_MANAGER_POLICY'),(0x13998,'READY_TO_BOOT'),(0x129a0,'PCI_IO'),(0x129e0,'DEVICE_PATH'),(0x12ae0,'LOADED_IMAGE'),(0x129f0,'LEGACY_BIOS'),(0x132e0,'BRIGHTNESS_NOTIFY')]:
        off=raw(a,16);guids.append({'address':hex(a),'raw_offset':hex(off),'guid':str(uuid.UUID(bytes_le=b[off:off+16])),'name':name})
    save('bds-guids.json',guids)
    save('bds-key-data.json',{'BootOptionSupport_13b94':hex(struct.unpack_from('<I',b,raw(0x13b94,4))[0]),'OsIndicationsSupported_141d0':hex(q(0x141d0)),'BdsArchEntry_14240':hex(q(0x14240)),'BootManagerPolicy_14268':[hex(q(a)) for a in (0x14268,0x14270,0x14278)],'Timeout_default_14370':struct.unpack_from('<H',b,raw(0x14370,2))[0]})
    md=['# Tabla del dispatcher BDS','', 'Extraída de bytes originales y contrastada con Ghidra. Índices desde cero. Direcciones RVA en Bds.efi, base preferida 0. Los nombres proceden de la tabla ASCII del propio firmware y no prueban por sí solos el comportamiento.','', '| Índice | Puntero | Función RVA | Etiqueta del firmware |','|---:|---:|---:|---|']
    for row in table:
        addr=int(row['function'],16);md.append(f"| {row['index']} | `{row['slot']}` | [`0x{addr:X}`](evidence/Bds.efi/{addr:08x}.c) | {row['label']} |")
    md+=['','Terminador QWORD cero: `0x13F78`. Tabla paralela de punteros a etiquetas: `0x13F80..0x141B0`.','', '## Tablas secundarias','']
    for t in secondary:
        md += [f"### {t['base']}",'',f"Terminador: `{t['terminator']}`.",'','| Índice | Puntero | Función |','|---:|---:|---|']
        for row in t['entries']:
            a=int(row['function'],16);md.append(f"| {row['index']} | `{row['slot']}` | [`0x{a:X}`](evidence/Bds.efi/{a:08x}.c) {row['name']} |")
        md.append('')
    (P/'BDS_TABLE.md').write_text('\n'.join(md)+'\n')
    xr=json.loads((bds/'global-xrefs.json').read_text());save('bds-tse-guid-xrefs.json',xr.get('000141f0',[]))
    result['main_dispatch_entries']=71;result['table_and_labels_verified']=True
    save('validation.json',result)
    print(json.dumps(result,indent=2))
if __name__=='__main__':main()
