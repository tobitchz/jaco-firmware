#!/usr/bin/env python3
"""Exercise the compiled C with explicit behavioral expectations and trace oracles."""
import json
from pathlib import Path
import subprocess
import sys

binary=Path(sys.argv[1]).resolve()
out=Path(sys.argv[2]); out.mkdir(parents=True,exist_ok=True)
rows=[]; checks=0
def run(model,scenario,budget=12,attempts=3,trace=False):
    args=[str(binary),model,scenario,str(budget),str(attempts)]
    if trace:args.append('trace')
    p=subprocess.run(args,text=True,capture_output=True,timeout=5)
    assert p.returncode==0,(args,p.returncode,p.stderr)
    assert not p.stderr,(args,p.stderr)
    data=[json.loads(x) for x in p.stdout.splitlines()]
    return data[-1],data[:-1]
def expect(row,**fields):
    global checks
    for key,value in fields.items():
        assert row[key]==value,(row['model'],row['scenario'],key,row[key],value)
        checks+=1

scenarios=['gop_absent','gop_late','gop_too_late','normal','gop_device_error',
           'load_device_error','load_transient','ui_absent','ui_late','install_error',
           'stall_error','success_null_gop','success_null_ui','warning_gop',
           'warning_ui_initial','warning_ui_retry','cached_ui_no_gop','cached_gop','extension_present']
for scenario in scenarios:
    for model in ['original','bounded']:
        row,trace=run(model,scenario,trace=True); rows.append(row)
        (out/f'{scenario}-{model}.jsonl').write_text(''.join(json.dumps(x,sort_keys=True)+'\n' for x in trace+[row]))
        # Independent safety contract of the experimental variant.
        if model=='bounded':
            assert row['attempts']<=3; checks+=1
            if row['continuation']:expect(row,graphics_contract=True,result='EFI_SUCCESS')

by={(r['model'],r['scenario']):r for r in rows}
O=lambda s:by['original',s]
B=lambda s:by['bounded',s]
expect(O('gop_absent'),suspended_by_observer=True,result='NOT_RETURNED',attempts=11,post_a1=11,stalls=11,virtual_us=1100000,loads=0,continuation=False)
expect(B('gop_absent'),stage='failed',result='EFI_TIMEOUT',attempts=3,stalls=2,virtual_us=200000,continuation=False)
for model in ['original','bounded']:
    expect(by[model,'normal'],stage='done',graphics_contract=True,loads=1,stalls=0)
    expect(by[model,'gop_late'],stage='done',gop_calls=3,loads=1,stalls=2,virtual_us=200000)
    expect(by[model,'ui_late'],stage='done',loads=3,gop_calls=1,graphics_contract=True)
    expect(by[model,'extension_present'],stage='done',extension_calls=1,extension_loads=0)
    expect(by[model,'cached_gop'],stage='done',gop_calls=0,loads=1,graphics_contract=True)
expect(O('gop_too_late'),stage='done',gop_calls=4,stalls=3)
expect(B('gop_too_late'),stage='failed',result='EFI_TIMEOUT',gop_calls=3)
expect(O('gop_device_error'),suspended_by_observer=True,stalls=11)
expect(B('gop_device_error'),result='EFI_DEVICE_ERROR',attempts=1,stalls=0)
expect(O('load_device_error'),suspended_by_observer=True,loads=11,stalls=0,gop_calls=1)
expect(B('load_device_error'),result='EFI_DEVICE_ERROR',loads=1,stalls=0)
expect(O('load_transient'),stage='done',loads=2,stalls=0)
expect(B('load_transient'),stage='done',loads=2,stalls=1)
expect(O('ui_absent'),suspended_by_observer=True,loads=11,gop_calls=1,stalls=0)
expect(B('ui_absent'),result='EFI_TIMEOUT',loads=3,stalls=2)
expect(O('ui_late'),stalls=0)
expect(B('ui_late'),stalls=2)
expect(O('install_error'),stage='done',graphics_contract=True)
expect(B('install_error'),result='EFI_DEVICE_ERROR',attempts=0,gop_calls=0)
expect(O('stall_error'),suspended_by_observer=True,stalls=11,virtual_us=0,requested_us=1100000)
expect(B('stall_error'),result='EFI_DEVICE_ERROR',stalls=1,virtual_us=0)
expect(O('success_null_gop'),stage='done',result='EFI_SUCCESS',graphics_contract=False,gop=False,ui=False)
expect(O('success_null_ui'),stage='done',result='EFI_SUCCESS',graphics_contract=False,gop=True,ui=False)
for s in ['success_null_gop','success_null_ui']:
    expect(B(s),stage='failed',result='EFI_PROTOCOL_ERROR',continuation=False)
expect(O('warning_gop'),suspended_by_observer=True,post_a1=11,gop=False)
expect(B('warning_gop'),stage='done',graphics_contract=True)
expect(O('warning_ui_initial'),stage='done',gop=False,ui=True,graphics_contract=False,gop_calls=0)
expect(B('warning_ui_initial'),result='EFI_TIMEOUT',continuation=False)
expect(O('warning_ui_retry'),suspended_by_observer=True,ui=True,stalls=0,loads=11)
expect(B('warning_ui_retry'),stage='done',graphics_contract=True)
expect(O('cached_ui_no_gop'),stage='done',installs=0,gop_calls=0,extension_calls=0,graphics_contract=False)
expect(B('cached_ui_no_gop'),result='EFI_TIMEOUT',continuation=False)

# Exact event oracle from the reviewed instruction ordering; no function bodies copied.
r,t=run('original','normal',trace=True)
assert [e['event'] for e in t]==['InstallCallbacks','LocateMsiUi','LocateGop','LoadUiFile','LocateMsiUi','LocateExtension','LoadExtensionFile']; checks+=1
r,t=run('original','gop_absent',budget=2,trace=True)
assert [e['event'] for e in t]==['InstallCallbacks','LocateMsiUi','LocateGop','RecordPost80A1','Stall100000']; checks+=1

# Observer budget is not a firmware timeout. Longer observation produces more
# original retries; the bounded terminal state is invariant once reached.
for n in [5,20,100]:
    r,_=run('original','gop_absent',budget=n)
    expect(r,suspended_by_observer=True,attempts=n-1,virtual_us=(n-1)*100000)
    r,_=run('bounded','gop_absent',budget=n)
    expect(r,result='EFI_TIMEOUT',attempts=3,virtual_us=200000)
for max_attempts in range(1,7):
    r,_=run('bounded','gop_absent',budget=20,attempts=max_attempts)
    expect(r,attempts=max_attempts,stalls=max_attempts-1,result='EFI_TIMEOUT')
for model in ['original','bounded']:
    r,_=run(model,'normal',budget=0)
    expect(r,suspended_by_observer=True,steps=0,installs=0,gop_calls=0)
r,_=run('bounded','normal',attempts=0)
expect(r,result='EFI_INVALID_PARAMETER',installs=0)

(out/'results.json').write_text(json.dumps(rows,indent=2)+'\n')
(out/'test-summary.json').write_text(json.dumps({'scenario_runs':len(rows),'asserted_fields_and_properties':checks,'status':'PASS','firmware_executed':False},indent=2)+'\n')
print(f'PASS: {len(rows)} scenario/model pairs; {checks} field and property assertions')
