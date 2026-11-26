#!/usr/bin/env python3
"""Read prior artifacts; validate source correspondence without opening project databases."""
from pathlib import Path
import hashlib,json,struct,uuid

ROOT=Path(__file__).resolve().parents[4]
lab=Path(__file__).resolve().parents[1]
phase2=ROOT/'analysis/phase2'
e=phase2/'evidence/AMITSE.efi'
meta=json.loads((e/'metadata.json').read_text())
src=Path(meta['executable_path']);data=src.read_bytes()
assert hashlib.sha256(data).hexdigest()==meta['executable_sha256']
pe=struct.unpack_from('<I',data,0x3c)[0];opt_size=struct.unpack_from('<H',data,pe+20)[0]
sections=[]
for i in range(struct.unpack_from('<H',data,pe+6)[0]):
    _,va,size,raw=struct.unpack_from('<IIII',data,pe+24+opt_size+i*40+8)
    sections.append((va,va+size,raw))
instructions=json.loads((e/'0004a1a0-instructions.json').read_text())
for ins in instructions:
    va=int(ins['address'],16);b=bytes.fromhex(ins['bytes'])
    raw=next(p+va-s for s,end,p in sections if s<=va and va+len(b)<=end)
    assert data[raw:raw+len(b)]==b
anchors={0x4a974:'0f8595010000',0x4a9db:'0f8da9000000',0x4aa0d:'7423',
         0x4aa16:'ee',0x4aa1e:'b9a0860100',0x4aa39:'744f',
         0x4aa55:'e88ef5ffff',0x4aa78:'ff9040010000',0x4aa84:'0f8557ffffff',0x4aaf5:'7d18'}
by={int(i['address'],16):i for i in instructions}
for a,b in anchors.items():assert by[a]['bytes']==b,(hex(a),b)
guids={}
for va,expected in [(0x121888,'dc113a49-a77e-49f9-8d09-9dbf776c6711'),
                    (0x1227f8,'9042a9de-23dc-4a38-96fb-7aded080516a'),
                    (0x122808,'70718a53-e05e-41a4-8420-378bea75951f')]:
    raw=next(p+va-s for s,end,p in sections if s<=va and va+16<=end)
    actual=str(uuid.UUID(bytes_le=data[raw:raw+16]));assert actual==expected
    guids[hex(va)]=actual
fs={int(f['entry'],16):f for f in json.loads((e/'functions.json').read_text())}
path=[0x15064,0x25aa0,0x4e15c,0x80444,0x4a1a0]
for a,b in zip(path,path[1:]):assert b in [int(x,16) for x in fs[a]['called']],(hex(a),hex(b))
asm=(e/'00009da4.asm').read_text()
assert '0000a810' in asm and 'CALL 0x0003f974' in asm
assert '0000a81c' in asm and 'CALL 0x00015064' in asm
assert '00080559' in (e/'00080444.asm').read_text()
projects=list((phase2/'ghidra-project').glob('*.gpr'))+list((ROOT/'analysis/phase3/ghidra-project').glob('*.gpr'))
assert projects
out={'status':'PASS','source_sha256':meta['executable_sha256'],
     'guid_literals_verified':guids,
     'verified_instruction_records':len(instructions),'branch_anchors':{hex(k):v for k,v in anchors.items()},
     'text_route_direct_call_path':[hex(x) for x in path],
     'project_files_reviewed_by_inventory':[str(x.relative_to(ROOT)) for x in sorted(projects)],
     'method':'Read-only review of prior Ghidra exports and project inventory; no database mutation or PE execution.'}
(lab/'results').mkdir(exist_ok=True)
(lab/'results/evidence-check.json').write_text(json.dumps(out,indent=2)+'\n')
print('PASS: original PE bytes, branch anchors, alternate-route graph and Ghidra project inventory')
