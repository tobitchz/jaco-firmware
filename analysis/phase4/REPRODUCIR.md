# Reproducción del análisis de fase 4

Ejecutar desde `.`. Requiere las herramientas locales ya utilizadas en fases anteriores: Python 3, 7z, objdump, Java 21, Ghidra 12.1.2 y `analysis/tools/ifr-build/ifrextract`. Ningún paso instala dependencias ni ejecuta PE/TE de firmware.

## Extracción y comparación

```bash
python3 analysis/phase4/scripts/extract_versions.py
python3 analysis/phase4/scripts/compare_inventory.py
python3 analysis/phase4/scripts/compare_bds.py
analysis/tools/ifr-build/ifrextract \
  analysis/phase4/160/work/fv_00490000/899407D7/Setup.efi \
  analysis/phase4/evidence/Setup160.ifrextract.txt
python3 analysis/phase4/scripts/compare_ifr.py
objdump -d -Mintel analysis/phase4/160/work/fv_00490000/B1DA0ADF/AMITSE.efi \
  > analysis/phase4/evidence/AMITSE160.disasm.txt
```

Los directorios de salida son exclusivamente de fase 4. Los scripts de fase 1 originales se reutilizan mediante carga en un namespace aislado y override de sus globals; el wrapper documenta la única sustitución del input hardcodeado. Los hashes originales permanecen registrados.

## Proyectos Ghidra nuevos

El lanzador conserva perfiles por proyecto bajo fase 4. El exportador deriva de fase 3, con anotaciones automáticas de direcciones antiguas deshabilitadas; no se reinterpretan offsets .110 como direcciones .160. Las semillas siguientes corresponden a instrucciones/prologues observados en el binario .160. Se aconseja ejecutarlos secuencialmente dentro de cada proyecto para evitar conflictos de caché o base de datos.

```bash
bash analysis/phase4/scripts/run_ghidra.sh analysis/phase4/ghidra-project AMITSE160 \
  -import analysis/phase4/160/work/fv_00490000/B1DA0ADF/AMITSE.efi \
  -overwrite -analysisTimeoutPerFile 360 -max-cpu 3 \
  -scriptPath analysis/phase4/scripts \
  -postScript ExportPhase4.java analysis/phase4/evidence/ghidra \
  4c598,4c3e0,9d20,41764,152d4,7f71c,efb4,12890,82f44,3a40,79e0,7d2c \
  142540,142500,142870,12b660 9d20,41764,152d4

bash analysis/phase4/scripts/run_ghidra.sh analysis/phase4/ghidra-project Bds160 \
  -import analysis/phase4/160/work/fv_00490000/8F4B8F82/Bds.efi \
  -overwrite -analysisTimeoutPerFile 240 -max-cpu 2 \
  -scriptPath analysis/phase4/scripts \
  -postScript ExportPhase4.java analysis/phase4/evidence/ghidra ALL 0 22a8,2448,33d4,17b0

bash analysis/phase4/scripts/run_ghidra.sh analysis/phase4/ghidra-project Support160 \
  -import analysis/phase4/160/work/fv_00490000/E65EBA81/MsiFastBootDxe.efi \
  analysis/phase4/160/work/fv_00490000/DE23ACEE-CF55-4FB6-AA77-984AB53DE811/SaInitDxe.efi \
  analysis/phase4/160/work/fv_00490000/DD9978AE/GraphicsOutputTools.efi \
  -overwrite -analysisTimeoutPerFile 240 -max-cpu 2 \
  -scriptPath analysis/phase4/scripts \
  -postScript ExportPhase4.java analysis/phase4/evidence/ghidra ALL
```

La sesión registrada realizó una importación inicial y una segunda exportación de AMITSE con semillas añadidas, cuyo log queda en `evidence/headless-amitse160-final.stdout.txt`. El comando combinado anterior expresa el resultado final; nuevas versiones del analizador podrían reconocer distintas funciones automáticamente. No se considera que el nombre inferido o el número de funciones sea prueba de equivalencia semántica.

## Comprobaciones

```bash
python3 analysis/phase4/scripts/validate_phase4.py
sha256sum --check --quiet analysis/SHA256SUMS
sha256sum --check --quiet analysis/phase2/SHA256SUMS
sha256sum --check --quiet analysis/phase3/SHA256SUMS
sha256sum --check --quiet analysis/phase3/AMITSE_LAB_SHA256SUMS
sha256sum --check --quiet analysis/phase4/SHA256SUMS
```

El último manifiesto identifica los artefactos de la sesión conservada. Reanalizar en Ghidra puede cambiar sus bases de datos y logs, por lo que no se espera que esos archivos regenerados mantengan todos los hashes de la sesión original. Los archivos originales de BIOS sí deben conservar siempre sus hashes. La validación local no reemplaza una verificación independiente del paquete oficial; véase `sources/official-provenance.json`.
