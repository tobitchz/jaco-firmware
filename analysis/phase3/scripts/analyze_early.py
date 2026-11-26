#!/usr/bin/env python3
"""Import original TE bytes with the correct mapping; analyze only, no execution."""
from pathlib import Path
import subprocess,struct,json
ROOT=Path(__file__).resolve().parents[3];P=ROOT/'analysis/phase3'
files=['analysis/work/fv_00f00000/StatusCodePei.te','analysis/work/fv_00e00000/PlatformInit.te','analysis/work/fv_00e00000/SiInit.te','analysis/work/fv_00f00000/CrbPei.te','analysis/work/fv_00f00000/NbPei.te','analysis/work/fv_00f00000/SiInitPreMem.te']
records=[]
for source in files:
    f=ROOT/source;b=f.read_bytes();signature,machine,num,subsys,stripped,entry,basecode,image=struct.unpack_from('<HHBBHIIQ',b)
    assert signature==0x5a56 and machine==0x14c
    delta=stripped-40;mapping=image+delta
    sections=[]
    for i in range(num):
        off=40+i*40;virtualsize,va,rawsize,rawptr=struct.unpack_from('<IIII',b,off+8)
        assert va==rawptr, 'Need section-by-section import for this TE'
        sections.append(dict(name=b[off:off+8].rstrip(b'\0').decode(),rva=hex(va),file_offset=hex(rawptr-delta),size=rawsize))
    record=dict(path=source,machine=hex(machine),image_base=hex(image),stripped_size=stripped,file_mapping_base=hex(mapping),entry_va=hex(image+entry),entry_rva=hex(entry),sections=sections)
    cmd=['bash',str(P/'scripts/run_ghidra.sh'),str(P/'ghidra-project'),'EarlyStages','-import',str(f),'-loader','BinaryLoader','-loader-baseAddr',hex(mapping),'-processor','x86:LE:32:default','-cspec','windows','-scriptPath',str(P/'scripts'),'-preScript','SeedTe.java','-postScript','ExportPhase3.java',str(P/'evidence'),'SCAN','-analysisTimeoutPerFile','240','-max-cpu','3','-log',str(P/'evidence'/('ghidra-'+f.name+'.log'))]
    with (P/'evidence'/('headless-'+f.name+'.stdout.txt')).open('w') as out:r=subprocess.run(cmd,cwd=ROOT,stdout=out,stderr=subprocess.STDOUT)
    record['exit_code']=r.returncode;records.append(record)
    (P/'evidence/te-mappings.json').write_text(json.dumps(records,indent=2)+'\n')
    print(f.name,record['entry_va'],'exit',r.returncode,flush=True)
