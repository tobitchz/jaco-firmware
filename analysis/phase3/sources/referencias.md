# Phase 3 primary sources

Consulted on 2026-11-26. References and verification points were retained; external documentation was not copied in full.

| Source | Precise reference | Use / limitation |
|---|---|---|
| [MSI MS-7C31, M7C31v1.2 manual](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf) | Printed English page 13; PDF index 12 | JTPM1 and JCOM1 pinouts and documented meaning of the EZ Debug LED; does not confirm active POST routing |
| [Intel 335192-004, vol. 1](https://www.intel.co.uk/content/dam/www/public/us/en/documents/datasheets/200-series-chipset-pch-datasheet-vol-1.pdf) | Cover includes B365; Fixed I/O table, page 30; §26.5.5, page 188 | GCS.RPR and MPC.P8XDE; their actual configuration was not read |
| [UEFI PI 1.8A, DXE Dispatcher](https://uefi.org/specs/PI/1.8A/V2_DXE_Dispatcher.html) | §10 | Loading and dependency model; does not replace analysis of the specific DXE Core |
| [UEFI 2.10, Boot Manager](https://uefi.org/specs/UEFI/2.10/03_Boot_Manager.html) | §3 | BootOrder, Boot####, EFI_LOAD_OPTION; does not guarantee OEM path conformance |
| [MSI MEG Z690 UNIFY, E7D28v1.0](https://download-2.msi.com/archive/mnu_exe/mb/E7D28v1.0.pdf) | Debug Code LED Table | Example of A1=IDE Reset on another product family; explicitly not an MS-7C31-specific table |
| Installed Ghidra 12.1.2 documentation | `/var/lib/flatpak/app/org.ghidra_sre.Ghidra/current/active/files/lib/ghidra/docs/GhidraClass/Debugger/B2-Emulation.html` | P-code emulation and stubs; firmware was not run in an emulator |

The UEFI Architectural Protocols 1.9/1.8A pages returned HTTP 403 during additional queries; they are not used to assert the specific behavior after BDS returns. That behavior remains explicitly unresolved. The original bytes were used to identify the GUID and BDS Arch pointers.

Additional local sources: `analysis/sources/UefiSpec.h`, the validated phase 1 IFR, Ghidra projects, and phase 2/3 disassemblies. Specific binary evidence takes precedence over generic POST code tables.
