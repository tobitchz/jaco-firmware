#!/usr/bin/env python3
"""Bounded HII scanner and IFR decoder. Unknown opcodes retained verbatim.
Not a full firmware browser/emulator. Sources: EDK2 UefiInternalFormRepresentation.h.
"""
from pathlib import Path
import re,struct,json,uuid
ROOT=Path(__file__).resolve().parents[2]; OUT=ROOT/'analysis'
def u16(b,p=0):return struct.unpack_from('<H',b,p)[0]
def u32(b,p=0):return struct.unpack_from('<I',b,p)[0]
def guid(b):return str(uuid.UUID(bytes_le=b))
def dump(p,x):p.write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')
HEADER=(OUT/'sources/UefiInternalFormRepresentation.h').read_text()
NAMES={int(n,16):name for name,n in re.findall(r'#define EFI_IFR_(\w+)_OP\s+(0x[0-9a-fA-F]+)',HEADER)}

def strings(b,start,n):
    end=start+n; h=u32(b,start+4); p=start+u32(b,start+8)
    lang=b[start+46:start+h].split(b'\0')[0].decode('ascii')
    ids={};i=1
    while p<end:
        t=b[p];p+=1
        if t==0:return lang,ids,p
        if t in (0x14,0x15,0x16,0x17):
            if t in (0x15,0x17):p+=1
            count=u16(b,p) if t in (0x16,0x17) else 1
            if t in (0x16,0x17):p+=2
            for _ in range(count):
                q=p
                while p+1<end and b[p:p+2]!=b'\0\0':p+=2
                if p+1>=end:raise ValueError('unterminated UCS2')
                ids[i]=b[q:p].decode('utf-16le',errors='replace');i+=1;p+=2
        elif t==0x21:i+=u16(b,p);p+=2
        elif t==0x22:i+=b[p];p+=1
        elif t==0x20:ids[i]=ids[u16(b,p)];i+=1;p+=2
        elif t in (0x30,0x31,0x32):
            l={0x30:1,0x31:2,0x32:4}[t];size=int.from_bytes(b[p+1:p+1+l],'little');p=p-1+size
        else:raise ValueError(f'unsupported string block {t:#x} at {p-1:#x}')
    raise ValueError('no string END')

def walk(b,start,n):
    p=start+4;end=start+n;ops=[];stack=[]
    while p<end:
        if p+2>end:raise ValueError('truncated IFR header')
        op=b[p];l=b[p+1]&127;scope=bool(b[p+1]&128)
        if l<2 or p+l>end:raise ValueError('bad IFR length')
        d=b[p:p+l]
        if op==0x29:
            if not stack:raise ValueError('END without scope')
            stack.pop()
        x=dict(offset=hex(p),package_relative=hex(p-start),op=op,name=NAMES.get(op,f'UNKNOWN_{op:02X}'),scope=scope,raw=d.hex(),parents=[v['offset'] for v in stack])
        if op==0x0e:x.update(guid=guid(d[2:18]),title=u16(d,18),help=u16(d,20))
        elif op==1:x.update(form_id=u16(d,2),title=u16(d,4))
        elif op==0x24:x.update(guid=guid(d[2:18]),store_id=u16(d,18),size=u16(d,20),variable=d[22:].rstrip(b'\0').decode('ascii',errors='replace'))
        elif op==0x26 and l>=28:x.update(store_id=u16(d,2),guid=guid(d[4:20]),attributes=u32(d,20),size=u16(d,24),variable=d[26:].rstrip(b'\0').decode('ascii',errors='replace'))
        elif op in (5,6,7,8,0x0c,0x0f,0x1a,0x1b,0x1c,0x23) and l>=13:
            x.update(prompt=u16(d,2),help=u16(d,4),question_id=u16(d,6),store_id=u16(d,8),var_offset=u16(d,10),flags=d[12])
            if op==0x0f and l>=15:x['ref_form_id']=u16(d,13)
            if op in (5,7) and l>=14:x['numeric_flags']=d[13];x['width']=1<<(d[13]&3)
        elif op==9 and l>=6:
            x.update(text_id=u16(d,2),option_flags=d[4],value_type=d[5],value=int.from_bytes(d[6:],'little'))
        elif op==0x5b and l>=5:x.update(default_id=u16(d,2),value_type=d[4],value=int.from_bytes(d[5:],'little'))
        elif op==0x12:x.update(question_ref=u16(d,2),equals=u16(d,4))
        elif op==0x13:x.update(question_ref=u16(d,2),question_ref2=u16(d,4))
        elif op==0x14:x.update(question_ref=u16(d,2),values=[u16(d,6+2*i) for i in range(u16(d,4))])
        elif op in (0x2b,0x2c) and l>=7:x.update(store_id=u16(d,2),var_offset=u16(d,4),value_type=d[6])
        elif op in (0x42,0x43,0x44,0x45):x['value']=int.from_bytes(d[2:],'little')
        elif op==0x40:x['question_ref']=u16(d,2)
        ops.append(x)
        if scope:stack.append(x)
        p+=l
    if stack:raise ValueError('unclosed IFR scope')
    if not any(x['op']==1 for x in ops):raise ValueError('no forms')
    return ops

def main():
    allpk=[];questions=[];failures=[]; output=OUT/'evidence/hii';output.mkdir(exist_ok=True)
    for v in json.loads((OUT/'evidence/volumes.json').read_text()):
      for f in (ROOT/v['path']).rglob('*'):
        if not f.is_file():continue
        b=f.read_bytes();sp=[];fp=[]
        for m in re.finditer(b'\x04',b):
            p=m.start()-3
            if p<0 or p+48>len(b):continue
            n=int.from_bytes(b[p:p+3],'little');h=u32(b,p+4);info=u32(b,p+8)
            if not (48<=h<=256 and h<=info<n and p+n<=len(b)):continue
            if not re.fullmatch(rb'[a-zA-Z0-9;-]+\x00',b[p+46:p+h]):continue
            try:
                lang,ids,stop=strings(b,p,n)
                if stop!=p+n:raise ValueError('trailing bytes')
                sp.append(dict(offset=hex(p),size=n,language=lang,strings=ids))
            except (ValueError,KeyError,IndexError,struct.error) as e:failures.append(dict(path=str(f.relative_to(ROOT)),offset=hex(p),error=str(e)))
        for m in re.finditer(b'\x02\x0e',b):
            p=m.start()-3
            if p<0 or p+6>=len(b):continue
            n=int.from_bytes(b[p:p+3],'little')
            if not (24<=n<=len(b)-p and (b[p+5]&127)>=23):continue
            try:ops=walk(b,p,n);fp.append(dict(offset=hex(p),size=n,ops=ops))
            except (ValueError,IndexError,struct.error):continue
        if not sp and not fp:continue
        path=str(f.relative_to(ROOT));stem=f.parent.name+'_'+f.name
        # This firmware carries its own English package beside its forms. Never cross module IDs.
        english=next((x['strings'] for x in sp if x['language'].lower()=='en-us'),{})
        lines=[]
        for package in fp:
            byoff={x['offset']:x for x in package['ops']}
            for x in package['ops']:
                for k in ('prompt','help','title','text_id'):
                    if k in x:x[k+'_text']=english.get(x[k],f'<string {x[k]:#x}>')
                desc={k:z for k,z in x.items() if k not in ('parents','raw','scope','op')}
                lines.append('  '*len(x['parents'])+json.dumps(desc,ensure_ascii=False)+' raw='+x['raw'])
                if 'question_id' in x:
                    q=dict(x,path=path,package=package['offset'])
                    ancestors=[byoff[z] for z in x['parents']]
                    q['ancestors']=[{k:z for k,z in a.items() if k!='parents'} for a in ancestors]
                    q['conditions']=[]
                    for a in ancestors:
                        if a['op'] in (0x0a,0x19,0x1e):
                            children=[y for y in package['ops'] if a['offset'] in y['parents'] and int(y['offset'],16)<int(x['offset'],16)]
                            expr=[]
                            for y in children:
                                if y['op'] not in (0x12,0x13,0x14,0x15,0x16,0x17,0x18,0x2a,0x2b,0x2c,0x2d,0x2e,0x2f,0x30,0x31,0x32,0x33,0x34,0x35,0x36,0x37,0x38,0x39,0x3a,0x3b,0x3c,0x3d,0x3e,0x3f,0x40,0x41,0x42,0x43,0x44,0x45,0x46,0x47,0x48,0x49,0x4a,0x4b,0x4c,0x4d,0x4e,0x4f,0x50,0x51,0x52,0x53,0x54,0x55,0x56,0x57,0x58):break
                                expr.append({k:z for k,z in y.items() if k!='parents'})
                            q['conditions'].append(dict(kind=a['name'],offset=a['offset'],expression=expr))
                    q['options']=[{k:z for k,z in y.items() if k!='parents'} for y in package['ops'] if x['offset'] in y['parents'] and y['op'] in (9,0x5b)]
                    for z in q['options']:
                        if 'text_id' in z:z['text_id_text']=english.get(z['text_id'],'?')
                    q['store']=next((y for y in package['ops'] if y['op'] in (0x24,0x26) and y['store_id']==x['store_id']),None)
                    questions.append(q)
        (output/(stem+'.ifr.txt')).write_text('\n'.join(lines)+'\n')
        dump(output/(stem+'.json'),dict(path=path,strings=sp,forms=fp))
        allpk.append(dict(path=path,strings=[{k:z for k,z in x.items() if k!='strings'}|dict(count=len(x['strings'])) for x in sp],forms=[dict(offset=x['offset'],size=x['size'],opcodes=len(x['ops'])) for x in fp]))
    dump(OUT/'evidence/hii-packages.json',allpk);dump(OUT/'evidence/questions.json',questions);dump(OUT/'evidence/hii-errors.json',failures)
    print(f'{len(allpk)} modules with HII, {len(questions)} questions, {len(failures)} string decode failures')
    for q in questions:
        if re.search(r'headless|vga|halt|wait|f1|graphic|POST|console|fast boot|boot mode|CSM',q.get('prompt_text',''),re.I):
            print(q['offset'],hex(q['question_id']),hex(q['store_id']),hex(q['var_offset']),q['prompt_text'],[(z.get('text_id_text'),z.get('value')) for z in q['options']],[(c['kind'],[(y['name'],y.get('question_ref'),y.get('equals')) for y in c['expression']]) for c in q['conditions']])

if __name__=='__main__':main()
