# Jaco Firmware

I started this investigation to understand why my MSI B365M PRO-VH (MS-7C31), with an Intel Core i5-9400F, fails to boot without its dedicated GPU. The reports examine the board’s AMI UEFI firmware through static analysis.

## Analysis

The analysis follows AMITSE, GOP, Setup initialization and BDS. It combines firmware extraction, GUID inventories, IFR analysis and Ghidra disassembly. Comparing BIOS versions E7C31IMS.110 and E7C31IMS.160 revealed a new `EFI_NOT_READY` return in some conditions. The Setup retry behavior remains in both versions.

## Behavioral model

The standalone C11 lab in `analysis/phase3/amitse-lab` models selected initialization behavior without embedding firmware bytes. `model.c` handles state changes and protocol acquisition. `mock.c` supplies predictable protocol availability, mock services and virtual time. `main.c` selects scenarios, sets an observer budget and prints JSON output.

Function pointers stand in for protocol lookup, loading and installation, delays, and POST logging. The `original` model follows the retry behavior seen in the firmware. The experimental `bounded` model limits attempts, propagates errors and validates interfaces. Scenarios cover missing or delayed GOP, service failures, cached interfaces, warnings and null pointers. The observer budget controls when the lab suspends a run. The original firmware loop has no visible retry limit.

The model operates entirely in process memory and does not reproduce a complete hardware POST.

## Build and run

```bash
make -C analysis/phase3/amitse-lab
./analysis/phase3/amitse-lab/build/amitse-lab original gop_absent 12 3 trace
./analysis/phase3/amitse-lab/build/amitse-lab bounded gop_late 12 3 trace
make -C analysis/phase3/amitse-lab test
```

Results report status, attempt counts, state and virtual timing. GCC static analysis and sanitizer targets are available; sanitizer execution requires the corresponding runtime libraries.

## Research documents

- [Technical report](analysis/INFORME_TECNICO.md)
- [Ghidra analysis](analysis/phase2/INFORME_FASE2_GHIDRA.md)
- [BDS analysis](analysis/phase3/INFORME_FASE3_BDS.md)
- [POST analysis without a GPU](analysis/phase5/INFORME_POST_VGA.md)
- [Behavioral laboratory](analysis/phase3/amitse-lab/README.md)
- [Firmware comparison](analysis/phase4/INFORME_COMPARATIVO.md)

## Publication integrity

This archive contains selected reports, source code, inventories, hashes and Ghidra exports. It does not include the original firmware images, executable modules or full Ghidra databases.

```bash
python3 scripts/audit_publication.py
sha256sum --check --quiet SHA256SUMS
```

Check the published snapshot before regenerating lab results. See the [publication notes](PUBLICATION.md), [third-party notices](THIRD_PARTY_NOTICES.md), [provenance record](publication/PROVENANCE.json) and [selection record](publication/SELECTION.json). Verifying all historical evidence requires the separate private archive.

## Status

The investigation is ongoing. I have not demonstrated a working headless boot. The bounded model tests error handling with simulated services; it does not modify firmware.

## Community review

Technical review is welcome, especially on:

- Whether the ConSplitter callback can block before the AMITSE handoff on this board.
- How to interpret POST-code captures and identify safe, board-specific LPC observation points.
- Findings from other MS-7C31 BIOS versions or similar systems.

Please include the BIOS version and supporting evidence, and distinguish observations from hypotheses. Issues with specific corrections or evidence are especially useful. This repository does not currently grant a general license; check before reusing its code or other materials.
