#!/usr/bin/env python3
"""Validate exported analysis against original bytes; no firmware execution."""
from pathlib import Path
import json,struct,hashlib,uuid
ROOT=Path(__file__).resolve().parents[3];P=ROOT/'analysis/phase4';E=P/'evidence'
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def save(name,x):(E/name).write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')
expected={'7C31v11/E7C31IMS.110':'5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412',
          '7C31v16/7C31v160/E7C31IMS.160':'5a5d8fd3f437086a91e48efda93ccbf68155d3fe01023c9522d69007c2ac1afd'}
for path,digest in expected.items():assert sha(ROOT/path)==digest
summary={'images':expected,'firmware_executed':False,'nvram_accessed':False,'modules':[]}
for folder in sorted((E/'ghidra').iterdir()):
    if not folder.is_dir():continue
    m=json.loads((folder/'metadata.json').read_text());src=Path(m['executable_path']);b=src.read_bytes()
    assert sha(src)==m['executable_sha256']
    pe=struct.unpack_from('<I',b,60)[0];opt=struct.unpack_from('<H',b,pe+20)[0]
    base=struct.unpack_from('<Q',b,pe+24+24)[0];sections=[]
    for i in range(struct.unpack_from('<H',b,pe+6)[0]):
        vs,va,size,raw=struct.unpack_from('<IIII',b,pe+24+opt+i*40+8);sections.append((base+va,base+va+size,raw))
    count=0
    for f in folder.glob('*-instructions.json'):
        for ins in json.loads(f.read_text()):
            va=int(ins['address'],16);data=bytes.fromhex(ins['bytes'])
            off=next(p+va-s for s,end,p in sections if s<=va and va+len(data)<=end)
            assert b[off:off+len(data)]==data,(folder,ins)
            count+=1
    failed=[f.name for f in folder.glob('*.c') if 'DECOMPILATION FAILED' in f.read_text()];assert not failed,failed
    summary['modules'].append({'module':folder.name,'sha256':sha(src),'verified_instruction_records':count,'exported_functions':len(m['selected_functions'])})
new=json.loads((E/'ghidra/AMITSE.efi/0004c598-instructions.json').read_text());by={int(x['address'],16):x for x in new}
for a,b in {0x4ce07:'48833d31570f0004',0x4ce0f:'0f8597020000',0x4ce1c:'ee',0x4ce8a:'0f8549ffffff',0x4d0ac:'48b80600000000000080'}.items():assert by[a]['bytes']==b,(hex(a),by[a])
summary['new_conditional_error_exit_verified']=True
old=ROOT/'analysis/phase3/evidence/MsiFastBootDxe.efi';new=E/'ghidra/MsiFastBootDxe.efi'
same=[]
for entry in ('0000031c','000002e4','000002a8'):
    def body(folder):return b''.join(bytes.fromhex(i['bytes']) for i in json.loads((folder/(entry+'-instructions.json')).read_text()))
    a,b=body(old),body(new);assert a==b
    same.append({'entry':entry,'bytes':len(a),'sha256':hashlib.sha256(a).hexdigest()})
summary['byte_identical_msi_fastboot_functions']=same
# TSE interface publication points at the new service, not at the old RVA.
b=(P/'160/work/fv_00490000/B1DA0ADF/AMITSE.efi').read_bytes()
assert struct.unpack_from('<Q',b,0x12b660)[0]==0x9d20
for address,guid in [(0x128418,'9042a9de-23dc-4a38-96fb-7aded080516a'),(0x127ad8,'dc113a49-a77e-49f9-8d09-9dbf776c6711'),(0xf1e58,'8a91b1e1-56c7-4adc-abeb-1c2ca1729eff')]:
    assert str(uuid.UUID(bytes_le=b[address:address+16]))==guid
summary['tse_interface_12b660_first_method']='0x9d20'
diagnostics={}
for log in sorted(E.glob('headless-*.stdout.txt')):
    lines=[line for line in log.read_text().splitlines() if 'ERROR' in line or 'DECOMPILATION FAILED' in line or 'Analysis timed out' in line]
    assert all('Invalid GIF data' in line for line in lines),(log,lines)
    if lines:diagnostics[log.name]=lines
summary['preserved_resource_detector_diagnostics']=diagnostics
save('validation.json',summary)
print(json.dumps(summary,indent=2))
