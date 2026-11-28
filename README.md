# Jaco Firmware

Static reverse engineering of MSI AMI UEFI firmware for the B365M PRO-VH (MS-7C31), investigating boot failure without a dedicated GPU on a system with an Intel Core i5-9400F.

## Analysis

The investigation focuses on AMITSE, GOP, setup initialization and BDS through firmware extraction, GUID inventories, IFR analysis and Ghidra disassembly. Comparison of E7C31IMS.110 and E7C31IMS.160 identifies an additional EFI_NOT_READY return under certain conditions, while the setup retry behavior remains.

## Behavioral model

The standalone C11 laboratory in `analysis/phase3/amitse-lab` reconstructs selected initialization semantics without embedding firmware bytes. `model.c` implements state transitions and protocol acquisition; `mock.c` provides deterministic protocol availability, mock services and virtual time; `main.c` selects scenarios, observer budgets and JSON output.

Function pointers represent protocol location, loading, installation, stalls and POST logging. The `original` model reproduces the observed retry behavior; `bounded` is an experimental alternative with limited attempts, error propagation and interface validation. Scenarios cover absent or delayed GOP, service failures, cached interfaces, warnings and null pointers. The observer budget is not an original firmware retry limit.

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

This selected archive contains reports, source code, inventories, hashes and Ghidra exports. Original firmware images, executable modules and complete Ghidra databases are excluded.

```bash
python3 scripts/audit_publication.py
sha256sum --check --quiet SHA256SUMS
```

Verify the published snapshot before regenerating laboratory results. See [publication notes](PUBLICATION.md), [third-party notices](THIRD_PARTY_NOTICES.md), [provenance](publication/PROVENANCE.json) and [selection](publication/SELECTION.json). Full historical evidence verification requires the private archive.

## Status

This is an ongoing reverse-engineering investigation. Functional headless boot has not been demonstrated. The bounded model is not a firmware patch; no patched image was produced or flashed as part of this research.

## Community review

Technical review is welcome, especially on:

- Whether the ConSplitter callback can block before the AMITSE handoff on this board.
- How to interpret POST-code captures and identify safe, board-specific LPC observation points.
- Findings from other MS-7C31 BIOS versions or similar systems.

Please include the BIOS version and supporting evidence, and distinguish observations from hypotheses. Issues with specific corrections or evidence are especially useful. This repository does not currently grant a general license; check before reusing its code or other materials.
