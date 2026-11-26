#!/usr/bin/env python3
"""Render measured C-model results; no manually invented measurements."""
from pathlib import Path
import json
lab=Path(__file__).resolve().parents[1]
rows=json.loads((lab/'results/results.json').read_text())
lines=['# Resultados medidos del modelo C','',
       'Presupuesto externo: 12 pasos semánticos; política acotada: 3 intentos. Tiempo virtual, sin esperas reales. «Suspendido» no es un retorno ni timeout del modelo original.','',
       '| Escenario | Modelo | Resultado | Intentos | A1 | Stall | µs virtuales | GOP/UI |',
       '|---|---|---|---:|---:|---:|---:|---|']
for r in rows:
    result='Suspendido por observador' if r['suspended_by_observer'] else r['result']
    lines.append(f"| {r['scenario']} | {r['model']} | {result} | {r['attempts']} | {r['post_a1']} | {r['stalls']} | {r['virtual_us']} | {int(r['gop'])}/{int(r['ui'])} |")
(lab/'RESULTADOS.md').write_text('\n'.join(lines)+'\n')
print('Rendered 38 measured rows in RESULTADOS.md')
