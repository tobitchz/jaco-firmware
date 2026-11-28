# IFR questions related to graphics and POST

Logical view: heuristic matching by module, FormSet GUID, form title, question text, and variable; ordinal is used for duplicates. `added_candidate`/`removed_candidate` alone does not prove semantic additions or removals. Suppression expressions are preserved in the JSON; they are not evaluated against real NVRAM. The exact comparison by identifiers is preserved separately in `ifr-comparison.json`.

| Estado | Pregunta | QuestionId .110 → .160 | VarOffset .110 → .160 |
|---|---|---|---|
| matched | S3 Video Repost | 0x372 → 0x372 | 0x1032 → 0x103b |
| matched | CSM Configuration | 0x24 → 0x23 | 0xffff → 0xffff |
| matched | Integrated Graphics Configuration | 0xc91 → 0xcbc | 0xffff → 0xffff |
| matched |  VGA Support | 0xc32 → 0xc58 | 0x1008 → 0x100e |
| matched | Fast Boot | 0xc30 → 0xc55 | 0x1006 → 0x100c |
| matched | POST Beep | 0xc9c → 0xcc7 | 0x14af → 0x14bc |
| matched | Race To Halt (RTH) | 0x8c → 0x8a | 0x56c → 0x570 |
| matched | CSM Support | 0x2880 → 0x287f | 0x1242 → 0x124c |
| matched |  Graphics Freq | 0x1b1 → 0x1af | 0x2e1 → 0x2e1 |
| matched | Aperture Size | 0x2741 → 0x2741 | 0x7f0 → 0x7f4 |
| matched | Graphics Turbo IMON Current | 0x403 → 0x426 | 0x8c0 → 0x8c4 |
| matched | Initiate Graphic Adapter | 0x405 → 0x428 | 0x8b3 → 0x8b7 |
| matched | Intel Graphics Pei Display Peim | 0x410 → 0x433 | 0x7f3 → 0x7f7 |
| matched | Internal Graphics | 0x40d → 0x430 | 0x8bf → 0x8c3 |
| matched |  Realtek Post-Process | 0x9e8 → 0xa0d | 0xe6a → 0xe6f |
| matched |  Waves Post-process | 0x9dc → 0xa01 | 0xe5e → 0xe63 |
| matched | Initiate Graphic Adapter | 0xcd8 → 0xd03 | 0x8b3 → 0x8b7 |
| matched | Integrated Graphics Share Memory | 0x29fe → 0x2abf | 0x88e → 0x892 |
| matched | End Of Post Message | 0x173 → 0x171 | 0x785 → 0x789 |
| matched | Graphics Mode Resolution | 0x358 → 0x358 | 0x79a → 0x79e |
| matched | Mrc Fast Boot | 0x3ed → 0x410 | 0x8c8 → 0x8cc |
| matched | Memory Fast Boot | 0xd19 → 0xd44 | 0x1185 → 0x118e |
| matched | Coeff1 Cm | 0x644 → 0x669 | 0xca4 → 0xca9 |
| matched | Coeff1 Cp | 0x645 → 0x66a | 0xca9 → 0xcae |
| matched | Above 4G memory/Crypto Currency mining | 0x37c → 0x37c | 0x1216 → 0x121f |
| matched | Above 4G memory/Crypto Currency mining | 0x29fb → 0x2abb | 0x1216 → 0x121f |
| added_candidate | Re-Size BAR Support | — → 0x37d | — → 0x1220 |
| added_candidate | Re-Size BAR Support | — → 0x2abc | — → 0x1220 |
| matched | VGA Palette Snoop | 0x379 → 0x379 | 0x121a → 0x1224 |
| matched | PEP CSME | 0x5e → 0x5b | 0x557 → 0x55b |
| matched | PEP Graphics | 0x45 → 0x42 | 0x15 → 0x15 |
| matched | PEP WIGIG F1 | 0x61 → 0x5f | 0x4d8 → 0x4d8 |
| matched | Above 4GB MMIO BIOS assignment | 0x3ff → 0x422 | 0x893 → 0x897 |
| matched | Graphics Configuration | 0x3f6 → 0x419 | 0xffff → 0xffff |
| matched | Fast Boot | 0xc65 → 0xc90 | 0x1006 → 0x100c |
| matched | MSI Fast Boot | 0x2813 → 0x2814 | 0x10ad → 0x10b6 |
| matched | Windows 10 WHQL Support | 0x2857 → 0x2858 | 0x1207 → 0x1210 |
