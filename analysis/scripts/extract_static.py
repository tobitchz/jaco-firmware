#!/usr/bin/env python3
"""Read-only firmware analysis; writes derived artifacts beneath analysis/."""
from pathlib import Path
import hashlib, json, re, struct, subprocess, uuid

ROOT=Path(__file__).resolve().parents[2]
OUT=ROOT/'analysis'
def u16(b,p=0): return struct.unpack_from('<H',b,p)[0]
def u32(b,p=0): return struct.unpack_from('<I',b,p)[0]
def guid(b): return str(uuid.UUID(bytes_le=b))
def save(p,x): p.write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')

def main():
    image=ROOT/'7C31v11/E7C31IMS.110'; b=image.read_bytes()
    save(OUT/'evidence/input.json',dict(path=str(image),size=len(b),sha256=hashlib.sha256(b).hexdigest()))
    vols=[]; files=[]
    for m in re.finditer(b'_FVH',b):
        s=m.start()-40
        if s<0: continue
        n=struct.unpack_from('<Q',b,s+32)[0]; h=u16(b,s+48)
        if not (56<=h<n and s+n<=len(b)):continue
        fv=b[s:s+n]; name=f'fv_{s:08x}'; f=OUT/'work'/f'{name}.bin'; f.write_bytes(fv)
        dest=OUT/'work'/name
        r=subprocess.run(['7z','x','-y',f'-o{dest}',str(f)],capture_output=True,text=True)
        (OUT/'evidence'/f'{name}-7z.log').write_text(r.stdout+r.stderr)
        subprocess.run(['7z','l','-slt',str(f)],stdout=(OUT/'evidence'/f'{name}-listing.txt').open('w'),check=True)
        vols.append(dict(offset=hex(s),size=n,header=h,guid=guid(fv[16:32]),checksum16=sum(struct.unpack('<'+'H'*(h//2),fv[:h]))&0xffff,extraction_exit=r.returncode,path=str(dest.relative_to(ROOT))))
        p=(h+7)&~7
        while p+24<=n:
            if fv[p:p+24]==b'\xff'*24: break
            size=int.from_bytes(fv[p+20:p+23],'little'); hs=24
            if size==0xffffff: size=struct.unpack_from('<Q',fv,p+24)[0];hs=32
            if size<hs or p+size>n:break
            g=guid(fv[p:p+16]); prefix=g[:8].upper()
            paths=[str(x.relative_to(ROOT)) for x in dest.rglob('*') if x.is_file() and (prefix in str(x.relative_to(dest)).upper())]
            raw=OUT/'work'/'ffs'/f'{s+p:08x}_{g}.ffs';raw.parent.mkdir(exist_ok=True);raw.write_bytes(fv[p:p+size])
            files.append(dict(guid=g,offset=hex(s+p),size=size,type=hex(fv[p+18]),attributes=hex(fv[p+19]),state=hex(fv[p+23]),header_checksum_ok=(sum(fv[p:p+hs])-fv[p+17]-fv[p+23])%256==0,extracted=paths,ffs=str(raw.relative_to(ROOT))))
            p=(p+size+7)&~7
    save(OUT/'evidence/volumes.json',vols);save(OUT/'evidence/modules.json',files)
    # Inventory strings with byte offsets in decompressed artifacts, both ASCII and UTF-16LE.
    strings=[]
    for v in vols:
        for f in (ROOT/v['path']).rglob('*'):
            if not f.is_file():continue
            d=f.read_bytes()
            for enc,pat in [('ascii',rb'[\x20-\x7e]{5,}'),('utf-16le',rb'(?:[\x20-\x7e]\x00){5,}')]:
                for m in re.finditer(pat,d):strings.append(dict(path=str(f.relative_to(ROOT)),offset=hex(m.start()),encoding=enc,text=m[0].decode(enc)))
    with (OUT/'evidence/strings.jsonl').open('w') as o:
        for x in strings:o.write(json.dumps(x,ensure_ascii=False)+'\n')
    hits=[x for x in strings if re.search(r'headless|vga|halt|wait.{0,30}f1|f1.{0,30}(error|run)|graphic|console|POST.{0,25}error',x['text'],re.I)]
    save(OUT/'evidence/strings-interest.json',hits)
    print(f'{len(vols)} volumes, {len(files)} FFS, {len(strings)} strings, {len(hits)} relevant strings')

if __name__=='__main__':main()
