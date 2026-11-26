#!/usr/bin/env python3
"""Reuse phase-1 extractors in isolated output roots. Never edit prior artifacts."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[3];PHASE=ROOT/'analysis/phase4'
inputs={'110':ROOT/'7C31v11/E7C31IMS.110','160':ROOT/'7C31v16/7C31v160/E7C31IMS.160'}
source=ROOT/'analysis/scripts/extract_static.py';original=source.read_text()
needle="image=ROOT/'7C31v11/E7C31IMS.110'; b=image.read_bytes()"
assert original.count(needle)==1
adapted=original.replace(needle,'image=INPUT_IMAGE; b=image.read_bytes()')
provenance=[]
for version,image in inputs.items():
    out=PHASE/version
    (out/'work').mkdir(parents=True,exist_ok=True);(out/'evidence').mkdir(exist_ok=True)
    ns={'__file__':str(source),'__name__':'reused_phase1_extractor'}
    exec(compile(adapted,str(source),'exec'),ns)
    ns.update(ROOT=ROOT,OUT=out,INPUT_IMAGE=image);ns['main']()
    decoder=ROOT/'analysis/scripts/decode_hii.py'
    ns={'__file__':str(decoder),'__name__':'reused_phase1_hii'}
    exec(compile(decoder.read_text(),str(decoder),'exec'),ns)
    ns.update(ROOT=ROOT,OUT=out)
    import contextlib
    with (out/'evidence/hii-summary.txt').open('w') as log,contextlib.redirect_stdout(log):ns['main']()
    provenance.append({'version':version,'image':str(image.relative_to(ROOT)),'image_sha256':hashlib.sha256(image.read_bytes()).hexdigest(),'extractor_sha256':hashlib.sha256(source.read_bytes()).hexdigest(),'decoder_sha256':hashlib.sha256(decoder.read_bytes()).hexdigest(),'adaptation':'Replace the single hardcoded input assignment; override ROOT/OUT globals; original scripts unchanged.'})
(PHASE/'evidence/extraction-provenance.json').write_text(json.dumps(provenance,indent=2)+'\n')
