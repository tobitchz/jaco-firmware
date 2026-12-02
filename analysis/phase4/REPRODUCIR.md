# Reproducing the phase 4 analysis

Run the commands from the project root. I used Python 3, 7z, objdump, Java 21, Ghidra 12.1.2, and `analysis/tools/ifr-build/ifrextract`, available from earlier phases. These commands analyze PE/TE files as data.

## Extraction and comparison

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

The scripts write to phase 4 directories. The wrapper loads phase 1 scripts into an isolated namespace and overrides their input and output globals. The wrapper documents this substitution; the original hashes remain recorded.

## New Ghidra projects

The launcher keeps profiles per project under phase 4. The exporter is derived from phase 3, with automatic annotations for old addresses disabled; .110 offsets are not reinterpreted as .160 addresses. The seeds below correspond to instructions/prologues observed in the .160 binary. Run them sequentially within each project to avoid cache or database conflicts.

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

I first imported AMITSE, then repeated the export with additional seeds. The log is `evidence/headless-amitse160-final.stdout.txt`. The command above combines the final seeds. Other analyzer versions may recognize different functions; semantic equivalence requires reviewing instructions.

## Checks

```bash
python3 analysis/phase4/scripts/validate_phase4.py
sha256sum --check --quiet analysis/SHA256SUMS
sha256sum --check --quiet analysis/phase2/SHA256SUMS
sha256sum --check --quiet analysis/phase3/SHA256SUMS
sha256sum --check --quiet analysis/phase3/AMITSE_LAB_SHA256SUMS
sha256sum --check --quiet analysis/phase4/SHA256SUMS
```

The last manifest identifies artifacts from the preserved session. Reanalyzing in Ghidra may change its databases and logs, so regenerated files are not expected to retain all hashes from the original session. The original BIOS files must always retain their hashes. Local validation does not replace independent verification of the official package; see `sources/official-provenance.json`.
