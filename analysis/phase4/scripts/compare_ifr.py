#!/usr/bin/env python3
from pathlib import Path
import json,collections,re
ROOT=Path(__file__).resolve().parents[3];P=ROOT/'analysis/phase4'
def save(name,x):(P/'evidence'/name).write_text(json.dumps(x,indent=2,ensure_ascii=False)+'\n')
DROP={'offset','package_relative','raw','parents','path','package'}
def clean(x):
    if isinstance(x,dict):return {k:clean(v) for k,v in x.items() if k not in DROP}
    if isinstance(x,list):return [clean(y) for y in x]
    return x
def semantic(q):
    # Store capacity and its package position are compared separately, not counted as changes to every question.
    d={k:v for k,v in q.items() if k not in DROP|{'ancestors','store'}}
    d['store']={k:q['store'][k] for k in ('guid','variable','store_id') if q.get('store') and k in q['store']}
    return clean(d)
def keyed(qs):
    out={};counts=collections.Counter()
    for q in qs:
        formset=next((a.get('guid') for a in q['ancestors'] if a['op']==0xe),None)
        form=next((a.get('form_id') for a in reversed(q['ancestors']) if a['op']==1),None)
        base=(Path(q['path']).name,formset,form,q['question_id']);counts[base]+=1
        key=json.dumps(base+(counts[base],));out[key]=q
    return out
def main():
    raw={v:json.loads((P/v/'evidence/questions.json').read_text()) for v in ('110','160')}
    aa,bb=keyed(raw['110']),keyed(raw['160']);rows=[]
    for k in sorted(aa.keys()|bb.keys()):
        a,b=aa.get(k),bb.get(k)
        state='added' if a is None else 'removed' if b is None else 'unchanged' if semantic(a)==semantic(b) else 'changed'
        rows.append({'key':json.loads(k),'state':state,'old':a,'new':b})
    save('ifr-comparison.json',rows)
    # Second view: match question labels within named forms. This is an explicit
    # heuristic, since both QuestionIds and variable offsets move between builds.
    def logical_key(q):
        form=next((a.get('title_text','') for a in reversed(q['ancestors']) if a['op']==1),'')
        fs=next((a.get('guid') for a in q['ancestors'] if a['op']==14),None)
        st=q.get('store') or {}
        return (Path(q['path']).name,fs,form,q.get('prompt_text',''),st.get('guid'),st.get('variable'))
    logical={}
    for v,qs in raw.items():
        d={};cnt=collections.Counter()
        for q in qs:
            k=logical_key(q);cnt[k]+=1;d[json.dumps(k+(cnt[k],))]=q
        logical[v]=d
    logical_rows=[]
    for k in sorted(logical['110'].keys()|logical['160'].keys()):
        a,b=logical['110'].get(k),logical['160'].get(k)
        changes=[]
        if a and b:
            for field in ['question_id','var_offset','flags','width','help_text','ref_form_id']:
                if a.get(field)!=b.get(field):changes.append(field)
            def choices(q):return [{f:o[f] for f in ['name','text_id_text','value','value_type','option_flags','default_id'] if f in o} for o in q['options']]
            if choices(a)!=choices(b):changes.append('choices_or_defaults')
        logical_rows.append({'key':json.loads(k),'state':'added_candidate' if not a else 'removed_candidate' if not b else 'matched','changed_fields':changes,'old':a,'new':b})
    save('ifr-logical-comparison.json',logical_rows)
    interesting=re.compile(r'headless|vga|graphic|halt|wait.{0,30}f1|f1|post|console|csm|whql|re.size|above 4g|fast boot',re.I)
    selected=[r for r in logical_rows if any(q and interesting.search(q.get('prompt_text','')) for q in (r['old'],r['new']))]
    save('ifr-graphics-questions.json',selected)
    patterns={'headless':r'headless','vga_detection':r'vga.{0,30}detect|detect.{0,30}vga','halt_on_error':r'halt.{0,20}error|error.{0,20}halt','wait_for_f1':r'wait.{0,40}f1|f1.{0,40}error','serial_redirection':r'console.{0,25}redirect|serial.{0,25}redirect'}
    searches={}
    for v in raw:
        searches[v]={name:[{'path':q['path'],'offset':q['offset'],'text':q.get('prompt_text')} for q in raw[v] if re.search(pattern,q.get('prompt_text',''),re.I)] for name,pattern in patterns.items()}
    save('ifr-negative-searches.json',searches)
    # Independent external-extractor opcode-by-opcode validation for .160 Setup.
    t=(P/'evidence/Setup160.ifrextract.txt').read_text(errors='replace');other={}
    for block in re.split(r'(?=^0x[0-9A-F]+ )',t,flags=re.M):
        a=re.match(r'^0x([0-9A-F]+) ',block);r=re.search(r'\{([0-9A-F ]+)\}\s*$',block)
        if a and r:other[int(a[1],16)]=bytes.fromhex(r[1])
    setup=json.loads((P/'160/evidence/hii/899407D7_Setup.efi.json').read_text());ops=[o for f in setup['forms'] for o in f['ops']]
    mismatches=[o['offset'] for o in ops if other.get(int(o['offset'],16))!=bytes.fromhex(o['raw'])]
    assert not mismatches and len(other)==len(ops)
    summary={'versions':{v:{'questions':len(qs),'setup_questions':sum(Path(q['path']).name=='Setup.efi' for q in qs),'hii_errors':len(json.loads((P/v/'evidence/hii-errors.json').read_text()))} for v,qs in raw.items()},'comparison_counts':dict(collections.Counter(r['state'] for r in rows)),'graphics_counts':dict(collections.Counter(r['state'] for r in selected)),'external_setup160_opcodes_verified':len(ops),'mismatches':mismatches}
    save('ifr-summary.json',summary)
    lines=['# Preguntas IFR relacionadas con gráficos y POST','', 'Vista lógica: emparejamiento heurístico por módulo, GUID FormSet, título de formulario, texto de pregunta y variable; ordinal para duplicados. Added/removed_candidate no demuestra por sí solo altas/bajas semánticas. Las expresiones de ocultamiento se conservan en el JSON; no se evalúan con NVRAM real. La comparación exacta por identificadores se conserva separadamente en ifr-comparison.json.','', '| Estado | Pregunta | QuestionId .110 → .160 | VarOffset .110 → .160 |','|---|---|---|---|']
    for r in selected:
        q=r['new'] or r['old']; offsets=' → '.join(hex(x['var_offset']) if x else '—' for x in (r['old'],r['new']))
        ids=' → '.join(hex(x['question_id']) if x else '—' for x in (r['old'],r['new']))
        lines.append(f"| {r['state']} | {q.get('prompt_text','')} | {ids} | {offsets} |")
    (P/'IFR_GRAFICOS.md').write_text('\n'.join(lines)+'\n')
    print(json.dumps(summary,indent=2))
if __name__=='__main__':main()
