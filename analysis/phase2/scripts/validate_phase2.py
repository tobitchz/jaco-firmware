#!/usr/bin/env python3
"""Cross-check Ghidra exports against original PE bytes and objdump call sites."""
from pathlib import Path
import hashlib,json,re,collections,struct
ROOT=Path(__file__).resolve().parents[3];P=ROOT/'analysis/phase2';E=P/'evidence'
def save(name,x):(E/name).write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')
def sha(p):return hashlib.sha256(p.read_bytes()).hexdigest()
def path_to(functions,start,target):
    todo=collections.deque([(start,[start])]);seen=set();by={int(x['entry'],16):x for x in functions}
    while todo:
        a,path=todo.popleft()
        if a==target:return [f'0x{x:X}' for x in path]
        if a in seen:continue
        seen.add(a)
        for c in by.get(a,{}).get('called',[]):todo.append((int(c,16),path+[int(c,16)]))
    return None
def main():
    original=ROOT/'7C31v11/E7C31IMS.110';assert sha(original)=='5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412'
    summary={'original_sha256':sha(original),'ghidra_version':'12.1.2 FLATPAK','firmware_executed':False,'modules':[]}
    for folder in sorted(E.glob('*.efi')):
        metadata=json.loads((folder/'metadata.json').read_text());source=Path(metadata['executable_path']);b=source.read_bytes()
        assert sha(source)==metadata['executable_sha256']
        # Map virtual addresses to raw PE section positions rather than assuming equality.
        pe=struct.unpack_from('<I',b,0x3c)[0];number=struct.unpack_from('<H',b,pe+6)[0];opt=struct.unpack_from('<H',b,pe+20)[0];sec=pe+24+opt
        sections=[]
        for i in range(number):
            off=sec+i*40;vs,va,rs,rp=struct.unpack_from('<IIII',b,off+8);sections.append((va,va+rs,rp))
        count=0
        for f in folder.glob('*-instructions.json'):
            for ins in json.loads(f.read_text()):
                va=int(ins['address'],16);data=bytes.fromhex(ins['bytes']);raw=next((p+va-s for s,end,p in sections if s<=va and va+len(data)<=end),None)
                assert raw is not None,(folder.name,ins)
                assert b[raw:raw+len(data)]==data,(folder.name,ins)
                count+=1
        assert not any('DECOMPILATION FAILED' in f.read_text() for f in folder.glob('*.c'))
        summary['modules'].append({'module':folder.name,'sha256':sha(source),'image_base':metadata['image_base'],'compiler_spec':metadata['compiler_spec'],'exported_instruction_records_verified':count,'decompiled_functions':len(list(folder.glob('*.c')))})
    folder=E/'AMITSE.efi';metadata=json.loads((folder/'metadata.json').read_text());selected=next(x for x in metadata['selected_functions'] if x['function']=='0004a1a0')
    calls=[x for x in selected['refs'] if 'CALL' in x['type']]
    old=(ROOT/'analysis/evidence/AMITSE.disasm.txt').read_text()
    independent={int(a,16) for a in re.findall(r'^\s*([0-9a-f]+):.*\bcall\s+0x4a1a0\s*$',old,re.M)}
    assert {int(x['from'],16) for x in calls}==independent
    assert len(calls)==7
    save('callers-4a1a0.json',calls)
    cfg=json.loads((folder/'0004a1a0-cfg.json').read_text());sub=[x for x in cfg if int(x['end'],16)>=0x4a96d and int(x['start'],16)<0x4ab0f];save('graphics-retry-cfg.json',sub)
    fs=json.loads((folder/'functions.json').read_text())
    summary['routine_direct_callsites']=len(calls)
    summary['paths_from_tse_service']={f'0x{n:X}':path_to(fs,0x9da4,n) for n in (0x4a1a0,0x3f974,0x80444)}
    summary['direct_call_path_from_pe_entry_to_retry']=path_to(fs,0x300,0x4a1a0)
    summary['manual_function_seeds']=['0x156D0','0x3F974','0x63AEC','0x9DA4','0x4124','0x3F480','0x71B44']
    save('validation.json',summary)
    print(json.dumps(summary,indent=2))
if __name__=='__main__':main()
