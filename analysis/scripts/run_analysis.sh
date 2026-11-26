#!/usr/bin/env bash
# Static file analysis only. No root, devices, firmware execution or NVRAM operations.
set -euo pipefail
cd -- "$(dirname -- "${BASH_SOURCE[0]}")/../.."
python3 analysis/scripts/extract_static.py
cmake -S analysis/tools/Universal-IFR-Extractor -B analysis/tools/ifr-build
cmake --build analysis/tools/ifr-build -j2
analysis/tools/ifr-build/ifrextract \
  analysis/work/fv_00490000/899407D7/Setup.efi \
  analysis/evidence/Setup.ifrextract.txt
python3 analysis/scripts/decode_hii.py > analysis/evidence/hii-summary.txt
for item in 8F4B8F82/Bds B1DA0ADF/AMITSE 70718A53/ClickBiosUi E65EBA81/MsiFastBootDxe; do
  objdump -d -Mintel "analysis/work/fv_00490000/$item.efi" \
    > "analysis/evidence/${item##*/}.disasm.txt"
done
objdump -d -Mintel --start-address=0x49fe8 --stop-address=0x4a1a0 \
  analysis/work/fv_00490000/B1DA0ADF/AMITSE.efi \
  > analysis/evidence/AMITSE-load-ui.disasm.txt
python3 analysis/scripts/summarize_evidence.py
sha256sum 7C31v11/E7C31IMS.110
