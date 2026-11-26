#!/usr/bin/env python3
"""Audit selected publication files. Prints paths and reasons, never matching secrets."""
from pathlib import Path
import json,re,subprocess,sys
ROOT=Path(__file__).resolve().parents[1]
data=b''
try:
    data=subprocess.check_output(['git','-C',str(ROOT),'ls-files','-z'],stderr=subprocess.DEVNULL)
    files=[ROOT/p.decode() for p in data.split(b'\0') if p]
except subprocess.CalledProcessError:files=[]
if not files:
    files=[f for f in ROOT.rglob('*') if f.is_file() and not any(p in {'.git','build','__pycache__'} for p in f.relative_to(ROOT).parts)]
bad=[]
manifest=ROOT/'SHA256SUMS'
if data and manifest.exists():
    staged={str(f.relative_to(ROOT)) for f in files}
    expected={line.split('  ',1)[1] for line in manifest.read_text().splitlines()}
    expected.add('SHA256SUMS')
    for missing in sorted(expected-staged):bad.append((missing,'publication manifest entry missing from Git index'))
patterns=[rb'ghp_[A-Za-z0-9]{30,}',rb'github_pat_[A-Za-z0-9_]{30,}',rb'AKIA[0-9A-Z]{16}',rb'-----BEGIN [A-Z ]*PRIVATE KEY-----']
for f in files:
    rel=f.relative_to(ROOT)
    if f.suffix.lower() in {'.efi','.te','.bin','.ffs','.rom','.cap','.110','.160','.gpr','.pem','.key'}:
        bad.append((str(rel),'excluded file type'))
    b=f.read_bytes()
    if b.startswith((b'\x7fELF',b'MZ',b'VZ')):bad.append((str(rel),'executable binary'))
    if len(b)>2*1024*1024:bad.append((str(rel),'over 2 MiB'))
    if any(re.search(p,b) for p in patterns):bad.append((str(rel),'credential pattern'))
    home_prefix=rb'/' + rb'home/'
    if re.search(home_prefix+rb'(?!usuario(?:/|\b))[^/\s]+/',b):bad.append((str(rel),'non-generic local home path'))
    if f.suffix=='.md':
        text=b.decode('utf-8')
        for target in re.findall(r'\]\(([^)]+)\)',text):
            if '://' in target or target.startswith('#'):continue
            local=target.split('#',1)[0]
            if local and not (f.parent/local).exists():bad.append((str(rel),'broken relative document link'))
print(json.dumps({'files_checked':len(files),'status':'FAIL' if bad else 'PASS','findings':bad},indent=2))
sys.exit(bool(bad))
