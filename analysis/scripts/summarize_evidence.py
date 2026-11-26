#!/usr/bin/env python3
"""Generate concise evidence and independently cross-check Setup IFR."""
from pathlib import Path
import re,json,hashlib,subprocess,struct,uuid,platform
ROOT=Path(__file__).resolve().parents[2];OUT=ROOT/'analysis';E=OUT/'evidence'
def save(name,x):(E/name).write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')
def main():
    packages=json.loads((E/'hii-packages.json').read_text())
    external=E/'ifr-external';external.mkdir(exist_ok=True)
    logs=[]
    for p in packages:
        if not p['forms']:continue
        source=ROOT/p['path'];dest=external/(source.parent.name+'_'+source.name+'.txt')
        r=subprocess.run([str(OUT/'tools/ifr-build/ifrextract'),str(source),str(dest)],capture_output=True,text=True)
        logs.append(dict(path=p['path'],exit=r.returncode,log=r.stdout+r.stderr))
    save('external-ifr-runs.json',logs)
    j=json.loads((E/'hii/899407D7_Setup.efi.json').read_text());ops=j['forms'][0]['ops']
    t=(E/'Setup.ifrextract.txt').read_text(errors='replace')
    (E/'Setup.ifrextract.utf8.txt').write_text(t)
    other={}
    for block in re.split(r'(?=^0x[0-9A-F]+ )',t,flags=re.M):
        a=re.match(r'^0x([0-9A-F]+) ',block)
        raw=re.search(r'\{([0-9A-F ]+)\}\s*$',block)
        if a and raw:other[int(a[1],16)]=bytes.fromhex(raw[1])
    bad=[o['offset'] for o in ops if other.get(int(o['offset'],16))!=bytes.fromhex(o['raw'])]
    lines={int(m[1],16):l for l in t.splitlines() if (m:=re.match(r'^0x([0-9A-F]+) ',l))}
    qs=json.loads((E/'questions.json').read_text());ones=[q for q in qs if '899407D7' in q['path'] and q['op']==5];badq=[]
    for q in ones:
        line=lines.get(int(q['offset'],16),'')
        if (f'QuestionId: 0x{q["question_id"]:X},' not in line or f'VarStore: 0x{q["store_id"]:X},' not in line or f'VarStoreInfo (VarOffset/VarName): 0x{q["var_offset"]:X},' not in line or q['prompt_text'].strip() not in line):badq.append(q['offset'])
    cross=dict(setup_opcodes_local=len(ops),setup_opcodes_external=len(other),raw_opcode_mismatches=bad,one_of_questions_checked=len(ones),question_metadata_mismatches=badq)
    save('cross-validation.json',cross)
    selected=[q for q in qs if '899407D7' in q['path'] and (q['question_id'] in (0x405,0xcd8,0x40d,0x410,0xc30,0xc32,0x2880,0xc9c,0xc91,0x2813,0xc65,0xca2,0x2857,0xf03,0xf53,0xf66) or q.get('ref_form_id') in (0x2744,0x2a09))]
    save('questions-interest.json',selected)
    strings=[json.loads(l) for l in (E/'strings.jsonl').open()]
    patterns={'headless':r'headless','VGA detection':r'vga.{0,30}detect|detect.{0,30}vga','halt on error':r'halt.{0,20}error|error.{0,20}halt','wait F1':r'wait.{0,40}f1|f1.{0,40}error','serial redirection':r'console.{0,25}redirect|serial.{0,25}redirect'}
    save('negative-search.json',{k:dict(pattern=p,question_prompt_hits=[dict(path=q['path'],offset=q['offset'],text=q['prompt_text']) for q in qs if re.search(p,q.get('prompt_text',''),re.I)],artifact_string_hits=[s for s in strings if re.search(p,s['text'],re.I)]) for k,p in patterns.items()})
    mods=json.loads((E/'modules.json').read_text()); names=('Setup.efi','PlatformSetup.efi','Bds.efi','AMITSE.efi','MsiFastBootDxe.efi','StatusCodeDxe.efi','ClickBiosUi.efi','ClickBiosUiEx.efi','MsiOcDxe.efi')
    save('modules-interest.json',[m for m in mods if any(Path(p).name in names for p in m['extracted'])])
    # Preserve precise disassembly excerpts, without executing any firmware.
    snippets={'AMITSE-GOP-retry':('AMITSE',0x4a96d,0x4aa8a),'AMITSE-ui-entry':('AMITSE',0x4a1a0,0x4a1b2),'AMITSE-ui-caller':('AMITSE',0x3fa8b,0x3fabc),'ClickBiosUi-GOP-required':('ClickBiosUi',0x197c0,0x1985c),'ClickBiosUi-entry':('ClickBiosUi',0x18dd0,0x18dfb),'ClickBiosUi-install-protocol':('ClickBiosUi',0x19c5c,0x19ca7),'Bds-connect-VGA':('Bds',0x178c,0x18e6),'Bds-dispatch':('Bds',0x2417,0x243d),'MsiFastBoot-F1':('MsiFastBootDxe',0x458,0x5cf)}
    for name,(mod,start,end) in snippets.items():
        lines=(E/(mod+'.disasm.txt')).read_text().splitlines();keep=[];last=None
        for l in lines:
            m=re.match(r'^\s*([0-9a-f]+):',l)
            if m:last=int(m[1],16)
            if last is not None and start<=last<end:keep.append(l)
        (E/(name+'.txt')).write_text('\n'.join(keep)+'\n')
    env=dict(python=platform.python_version(),platform=platform.platform(),tools={})
    for tool,args in [('7z',[]),('objdump',['--version']),('g++',['--version']),('cmake',['--version'])]:
        r=subprocess.run([tool]+args,capture_output=True,text=True);env['tools'][tool]=[l for l in r.stdout.splitlines() if l][:2]
    save('environment.json',env)
    artifact_hashes=[]
    for v in json.loads((E/'volumes.json').read_text()):
        for f in sorted((ROOT/v['path']).rglob('*')):
            if f.is_file():artifact_hashes.append(dict(path=str(f.relative_to(ROOT)),size=f.stat().st_size,sha256=hashlib.sha256(f.read_bytes()).hexdigest()))
    save('extracted-hashes.json',artifact_hashes)
    print(json.dumps(cross));print('External IFR runs:',len(logs),'failures:',sum(x['exit']!=0 for x in logs))
    assert not bad and not badq, 'Independent IFR mismatch'
    assert hashlib.sha256((ROOT/'7C31v11/E7C31IMS.110').read_bytes()).hexdigest()=='5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412'
if __name__=='__main__':main()
