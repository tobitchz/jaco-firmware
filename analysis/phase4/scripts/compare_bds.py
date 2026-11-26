#!/usr/bin/env python3
"""Find BDS named tables in both original extracted PEs without old-address seeds."""
from pathlib import Path
import struct,re,json,difflib
ROOT=Path(__file__).resolve().parents[3];P=ROOT/'analysis/phase4';out={}
for ver in ('110','160'):
    b=(P/ver/'work/fv_00490000/8F4B8F82/Bds.efi').read_bytes()
    pe=struct.unpack_from('<I',b,60)[0];opt=struct.unpack_from('<H',b,pe+20)[0]
    assert struct.unpack_from('<Q',b,pe+24+24)[0]==0
    # Confirm RVA == raw offset in the sections used by this table discovery.
    ranges=[]
    for i in range(struct.unpack_from('<H',b,pe+6)[0]):
        vs,va,size,raw=struct.unpack_from('<IIII',b,pe+24+opt+i*40+8)
        assert va==raw
        ranges.append((va,va+size))
    target=b.index(b'BeforeBdsFlow\0')
    slots=[i for i in range(0,len(b)-8,8) if struct.unpack_from('<Q',b,i)[0]==target]
    assert len(slots)==1;label_base=slots[0];names=[]
    for i in range(120):
        a=struct.unpack_from('<Q',b,label_base+8*i)[0]
        if a>=len(b):break
        text=b[a:b.find(0,a)]
        if not re.fullmatch(rb'[A-Za-z_][A-Za-z0-9_]+',text):break
        names.append((a,text.decode()))
    table=label_base-(len(names)+1)*8
    assert struct.unpack_from('<Q',b,label_base-8)[0]==0
    entries=[]
    for i,(address,name) in enumerate(names):
        function=struct.unpack_from('<Q',b,table+i*8)[0]
        assert any(lo<=function<hi for lo,hi in ranges)
        entries.append({'index':i,'slot':hex(table+i*8),'function':hex(function),'label':name,'label_address':hex(address)})
    out[ver]={'function_table':hex(table),'label_table':hex(label_base),'entries':entries}
(P/'evidence/bds-tables.json').write_text(json.dumps(out,indent=2)+'\n')
lines=['# Tablas BDS comparadas','', 'Direcciones RVA en los PE respectivos; no offsets SPI. Descubrimiento por la tabla de etiquetas, terminador y punteros; sin reutilizar direcciones de .110 como si pertenecieran a .160.','']
for ver,d in out.items():
    lines += [f'## .{ver}', '',f"Tabla `{d['function_table']}`, etiquetas `{d['label_table']}`, {len(d['entries'])} entradas.",'','| Índice | Función | Etiqueta |','|---:|---:|---|']
    lines += [f"| {r['index']} | `{r['function']}` | {r['label']} |" for r in d['entries']]
    lines.append('')
lines+=['## Diferencias de secuencia','','```diff']
lines+=list(difflib.unified_diff([r['label'] for r in out['110']['entries']],[r['label'] for r in out['160']['entries']],fromfile='110',tofile='160',lineterm=''))+['```','']
(P/'BDS_COMPARADO.md').write_text('\n'.join(lines))
print('Verified BDS tables:',{v:len(d['entries']) for v,d in out.items()})
