# Fuentes primarias de fase 3

Consultadas el 2026-11-26. Se conservaron referencias y puntos de verificación, sin copiar íntegramente documentación externa.

| Fuente | Referencia precisa | Uso / límite |
|---|---|---|
| [MSI MS-7C31, manual M7C31v1.2](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf) | Página inglesa impresa 13; índice PDF 12 | Pinout JTPM1, JCOM1 y significado documental de EZ Debug LED; no confirma ruteo POST activo |
| [Intel 335192-004, vol. 1](https://www.intel.co.uk/content/dam/www/public/us/en/documents/datasheets/200-series-chipset-pch-datasheet-vol-1.pdf) | Portada incluye B365; tabla Fixed I/O página 30; §26.5.5 página 188 | GCS.RPR y MPC.P8XDE; no se leyó su configuración real |
| [UEFI PI 1.8A, DXE Dispatcher](https://uefi.org/specs/PI/1.8A/V2_DXE_Dispatcher.html) | §10 | Modelo de carga y dependencias; no sustituye el análisis del DXE Core concreto |
| [UEFI 2.10, Boot Manager](https://uefi.org/specs/UEFI/2.10/03_Boot_Manager.html) | §3 | BootOrder, Boot####, EFI_LOAD_OPTION; no garantiza conformidad de cada ruta OEM |
| [MSI MEG Z690 UNIFY, E7D28v1.0](https://download-2.msi.com/archive/mnu_exe/mb/E7D28v1.0.pdf) | Debug Code LED Table | Ejemplo de A1=IDE Reset en otra familia; expresamente no es una tabla específica de MS-7C31 |
| Documentación Ghidra 12.1.2 instalada | `/var/lib/flatpak/app/org.ghidra_sre.Ghidra/current/active/files/lib/ghidra/docs/GhidraClass/Debugger/B2-Emulation.html` | Emulación p-code y stubs; no se ejecutó firmware en emulador |

Las páginas UEFI Architectural Protocols 1.9/1.8A devolvieron HTTP 403 en consultas adicionales; no se usan para afirmar el comportamiento concreto posterior al retorno BDS. Este queda explícitamente pendiente. Se utilizaron los bytes originales para identificar GUID y punteros de BDS Arch.

Fuentes locales adicionales: `analysis/sources/UefiSpec.h`, el IFR validado de fase 1, proyectos Ghidra y desensamblados de fases 2/3. La evidencia binaria específica tiene prioridad sobre tablas genéricas de códigos POST.
