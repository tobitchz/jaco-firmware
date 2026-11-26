# Tabla del dispatcher BDS

Extraída de bytes originales y contrastada con Ghidra. Índices desde cero. Direcciones RVA en Bds.efi, base preferida 0. Los nombres proceden de la tabla ASCII del propio firmware y no prueban por sí solos el comportamiento.

| Índice | Puntero | Función RVA | Etiqueta del firmware |
|---:|---:|---:|---|
| 0 | `0x13d40` | [`0xBA64`](evidence/Bds.efi/0000ba64.c) | BeforeBdsFlow |
| 1 | `0x13d48` | [`0x1760`](evidence/Bds.efi/00001760.c) | ConnectRootBridgeHandlesBeforeEndOfDxe |
| 2 | `0x13d50` | [`0x1BD8`](evidence/Bds.efi/00001bd8.c) | StartUsbControllers |
| 3 | `0x13d58` | [`0x15A8`](evidence/Bds.efi/000015a8.c) | SignalConnectDriversEvent |
| 4 | `0x13d60` | [`0x6A3C`](evidence/Bds.efi/00006a3c.c) | AmiGopPolicyProtocolInsatll |
| 5 | `0x13d68` | [`0x16AC`](evidence/Bds.efi/000016ac.c) | ConnectRootBridgeHandles |
| 6 | `0x13d70` | [`0x2170`](evidence/Bds.efi/00002170.c) | RegisterMemoryTypeInformationUpdateCallback |
| 7 | `0x13d78` | [`0x33CC`](evidence/Bds.efi/000033cc.c) | FastBootHook |
| 8 | `0x13d80` | [`0x1768`](evidence/Bds.efi/00001768.c) | ReportConnectConOutProgressCode |
| 9 | `0x13d88` | [`0x81BC`](evidence/Bds.efi/000081bc.c) | SetBrightnessLevelDuringPost |
| 10 | `0x13d90` | [`0x8818`](evidence/Bds.efi/00008818.c) | ConnectAmiGopPolicyConOut |
| 11 | `0x13d98` | [`0x178C`](evidence/Bds.efi/0000178c.c) | ConnectVgaConOut |
| 12 | `0x13da0` | [`0x19CC`](evidence/Bds.efi/000019cc.c) | ConnectConOutVariable |
| 13 | `0x13da8` | [`0x19D8`](evidence/Bds.efi/000019d8.c) | InstallConOutStartedProtocol |
| 14 | `0x13db0` | [`0x19EC`](evidence/Bds.efi/000019ec.c) | ReportConnectConInProgressCode |
| 15 | `0x13db8` | [`0x1A10`](evidence/Bds.efi/00001a10.c) | ConnectPs2ConIn |
| 16 | `0x13dc0` | [`0x1BE0`](evidence/Bds.efi/00001be0.c) | ConnectUsbConIn |
| 17 | `0x13dc8` | [`0x1BE8`](evidence/Bds.efi/00001be8.c) | ConnectConInVariable |
| 18 | `0x13dd0` | [`0x1BF4`](evidence/Bds.efi/00001bf4.c) | InstallConInStartedProtocol |
| 19 | `0x13dd8` | [`0x849C`](evidence/Bds.efi/0000849c.c) | DisableOCWdt |
| 20 | `0x13de0` | [`0x94C`](evidence/Bds.efi/0000094c.c) | ConnectEverything |
| 21 | `0x13de8` | [`0xE70`](evidence/Bds.efi/00000e70.c) | RunDrivers |
| 22 | `0x13df0` | [`0x1C08`](evidence/Bds.efi/00001c08.c) | InitConVars |
| 23 | `0x13df8` | [`0x11B68`](evidence/Bds.efi/00011b68.c) | IdeConnectControllerAfterConnectEverthing |
| 24 | `0x13e00` | [`0x10A8`](evidence/Bds.efi/000010a8.c) | RunSysPrepApps |
| 25 | `0x13e08` | [`0xA88`](evidence/Bds.efi/00000a88.c) | ShadowAllLegacyOptionRoms |
| 26 | `0x13e10` | [`0x8518`](evidence/Bds.efi/00008518.c) | LocateAndInitializePcieSsd |
| 27 | `0x13e18` | [`0x2294`](evidence/Bds.efi/00002294.c) | SignalAllDriversConnectedEvent |
| 28 | `0x13e20` | [`0x10840`](evidence/Bds.efi/00010840.c) | DefaultFixedBootOrder_Init |
| 29 | `0x13e28` | [`0x6008`](evidence/Bds.efi/00006008.c) | UpdateBootOptionVariables |
| 30 | `0x13e30` | [`0x9730`](evidence/Bds.efi/00009730.c) | AdjustEfiOsBootOrder |
| 31 | `0x13e38` | [`0xFEF4`](evidence/Bds.efi/0000fef4.c) | FBO_Init |
| 32 | `0x13e40` | [`0x3A48`](evidence/Bds.efi/00003a48.c) | ReadBootOptions |
| 33 | `0x13e48` | [`0xE0D8`](evidence/Bds.efi/0000e0d8.c) | RemoveFastBootOption |
| 34 | `0x13e50` | [`0x10760`](evidence/Bds.efi/00010760.c) | FboUpdateBoTagDeviceType |
| 35 | `0x13e58` | [`0xF9B8`](evidence/Bds.efi/0000f9b8.c) | FBO_AdjustWtgPriority |
| 36 | `0x13e60` | [`0x3D0C`](evidence/Bds.efi/00003d0c.c) | UnmaskOrphanDevices |
| 37 | `0x13e68` | [`0xADE0`](evidence/Bds.efi/0000ade0.c) | CollectUsbBbsDevices |
| 38 | `0x13e70` | [`0x3FC8`](evidence/Bds.efi/00003fc8.c) | CollectBootDevices |
| 39 | `0x13e78` | [`0x40E0`](evidence/Bds.efi/000040e0.c) | FilterBootDeviceList |
| 40 | `0x13e80` | [`0x92AC`](evidence/Bds.efi/000092ac.c) | CreateEfiOsBootOption |
| 41 | `0x13e88` | [`0x4884`](evidence/Bds.efi/00004884.c) | MatchBootOptionsToDevices |
| 42 | `0x13e90` | [`0x4A90`](evidence/Bds.efi/00004a90.c) | DeleteUnmatchedUefiHddBootDevices |
| 43 | `0x13e98` | [`0xFFC8`](evidence/Bds.efi/0000ffc8.c) | FboSyncBootOptionsFromDevOrder |
| 44 | `0x13ea0` | [`0x11A24`](evidence/Bds.efi/00011a24.c) | FboSceCheck |
| 45 | `0x13ea8` | [`0x102E8`](evidence/Bds.efi/000102e8.c) | FboAdjustEthernetDefaultPriority |
| 46 | `0x13eb0` | [`0x5C68`](evidence/Bds.efi/00005c68.c) | CreateBootOptionsForNewBootDevices |
| 47 | `0x13eb8` | [`0x10BA0`](evidence/Bds.efi/00010ba0.c) | FBO_SetBootOptionTags |
| 48 | `0x13ec0` | [`0x9ECC`](evidence/Bds.efi/00009ecc.c) | EfiOsName_NormalizeBootOptions |
| 49 | `0x13ec8` | [`0xA994`](evidence/Bds.efi/0000a994.c) | BackupSpecialOrphanBootOptions |
| 50 | `0x13ed0` | [`0x30FC`](evidence/Bds.efi/000030fc.c) | PreProcessBootOptions |
| 51 | `0x13ed8` | [`0xAB60`](evidence/Bds.efi/0000ab60.c) | RestoreSpecialOrphanBootOptions |
| 52 | `0x13ee0` | [`0x2FB4`](evidence/Bds.efi/00002fb4.c) | SetBootOptionPriorities |
| 53 | `0x13ee8` | [`0xA010`](evidence/Bds.efi/0000a010.c) | AdjustNewUefiOsOptionPriority |
| 54 | `0x13ef0` | [`0x3144`](evidence/Bds.efi/00003144.c) | PostProcessBootOptions |
| 55 | `0x13ef8` | [`0x3EA4`](evidence/Bds.efi/00003ea4.c) | MaskOrphanDevices |
| 56 | `0x13f00` | [`0xF438`](evidence/Bds.efi/0000f438.c) | FBO_UpdateBootListPriority |
| 57 | `0x13f08` | [`0x104D4`](evidence/Bds.efi/000104d4.c) | FboSetLegacyDeviceType |
| 58 | `0x13f10` | [`0xABF4`](evidence/Bds.efi/0000abf4.c) | SetDefaultTseBootOrder |
| 59 | `0x13f18` | [`0xDFD8`](evidence/Bds.efi/0000dfd8.c) | SetBootNextBootOption |
| 60 | `0x13f20` | [`0xEC04`](evidence/Bds.efi/0000ec04.c) | FBO_SetDefaultUEFIDevOrder |
| 61 | `0x13f28` | [`0x10B2C`](evidence/Bds.efi/00010b2c.c) | FBO_AdjustDeviceName |
| 62 | `0x13f30` | [`0x11418`](evidence/Bds.efi/00011418.c) | FboSceBuildDefault |
| 63 | `0x13f38` | [`0x5D70`](evidence/Bds.efi/00005d70.c) | SaveBootOptions |
| 64 | `0x13f40` | [`0xF914`](evidence/Bds.efi/0000f914.c) | CreateOldBootOrder |
| 65 | `0x13f48` | [`0x2260`](evidence/Bds.efi/00002260.c) | CallTheDispatcher |
| 66 | `0x13f50` | [`0x26AC`](evidence/Bds.efi/000026ac.c) | PerformCapsuleVariableCleanup |
| 67 | `0x13f58` | [`0x2728`](evidence/Bds.efi/00002728.c) | UpdateEsrtFmpEntries |
| 68 | `0x13f60` | [`0x25D0`](evidence/Bds.efi/000025d0.c) | RecoverTheMemoryAbove4Gb |
| 69 | `0x13f68` | [`0x22A0`](evidence/Bds.efi/000022a0.c) | HandoffToTse |
| 70 | `0x13f70` | [`0x2440`](evidence/Bds.efi/00002440.c) | ReadBootOptionAndBoot |

Terminador QWORD cero: `0x13F78`. Tabla paralela de punteros a etiquetas: `0x13F80..0x141B0`.

## Tablas secundarias

### 0x12ec8

Terminador: `0x12ed0`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x12ec8` | [`0xDE04`](evidence/Bds.efi/0000de04.c) FUN_0000de04 |

### 0x12f00

Terminador: `0x12f08`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x12f00` | [`0xC4E0`](evidence/Bds.efi/0000c4e0.c) FUN_0000c4e0 |

### 0x12f28

Terminador: `0x12f40`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x12f28` | [`0xDC2C`](evidence/Bds.efi/0000dc2c.c) FUN_0000dc2c |
| 1 | `0x12f30` | [`0xDC7C`](evidence/Bds.efi/0000dc7c.c) FUN_0000dc7c |
| 2 | `0x12f38` | [`0xB674`](evidence/Bds.efi/0000b674.c) FUN_0000b674 |

### 0x12f50

Terminador: `0x12fe0`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x12f50` | [`0xBFB0`](evidence/Bds.efi/0000bfb0.c) FUN_0000bfb0 |
| 1 | `0x12f58` | [`0xC008`](evidence/Bds.efi/0000c008.c) FUN_0000c008 |
| 2 | `0x12f60` | [`0xC00C`](evidence/Bds.efi/0000c00c.c) FUN_0000c00c |
| 3 | `0x12f68` | [`0xC064`](evidence/Bds.efi/0000c064.c) FUN_0000c064 |
| 4 | `0x12f70` | [`0xC0D8`](evidence/Bds.efi/0000c0d8.c) FUN_0000c0d8 |
| 5 | `0x12f78` | [`0xC130`](evidence/Bds.efi/0000c130.c) FUN_0000c130 |
| 6 | `0x12f80` | [`0x81BC`](evidence/Bds.efi/000081bc.c) Bds_SetBrightnessLevelDuringPost |
| 7 | `0x12f88` | [`0xC34C`](evidence/Bds.efi/0000c34c.c) FUN_0000c34c |
| 8 | `0x12f90` | [`0xC35C`](evidence/Bds.efi/0000c35c.c) FUN_0000c35c |
| 9 | `0x12f98` | [`0xC37C`](evidence/Bds.efi/0000c37c.c) FUN_0000c37c |
| 10 | `0x12fa0` | [`0xC3A8`](evidence/Bds.efi/0000c3a8.c) FUN_0000c3a8 |
| 11 | `0x12fa8` | [`0xC3D8`](evidence/Bds.efi/0000c3d8.c) FUN_0000c3d8 |
| 12 | `0x12fb0` | [`0xC408`](evidence/Bds.efi/0000c408.c) FUN_0000c408 |
| 13 | `0x12fb8` | [`0xC434`](evidence/Bds.efi/0000c434.c) FUN_0000c434 |
| 14 | `0x12fc0` | [`0xC444`](evidence/Bds.efi/0000c444.c) FUN_0000c444 |
| 15 | `0x12fc8` | [`0xC454`](evidence/Bds.efi/0000c454.c) FUN_0000c454 |
| 16 | `0x12fd0` | [`0xC474`](evidence/Bds.efi/0000c474.c) FUN_0000c474 |
| 17 | `0x12fd8` | [`0xC4A8`](evidence/Bds.efi/0000c4a8.c) FUN_0000c4a8 |

### 0x13170

Terminador: `0x13180`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x13170` | [`0x95E4`](evidence/Bds.efi/000095e4.c) FUN_000095e4 |
| 1 | `0x13178` | [`0xA1E4`](evidence/Bds.efi/0000a1e4.c) FUN_0000a1e4 |

### 0x13ab0

Terminador: `0x13ad8`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x13ab0` | [`0x5404`](evidence/Bds.efi/00005404.c) FUN_00005404 |
| 1 | `0x13ab8` | [`0x5500`](evidence/Bds.efi/00005500.c) FUN_00005500 |
| 2 | `0x13ac0` | [`0x55F4`](evidence/Bds.efi/000055f4.c) FUN_000055f4 |
| 3 | `0x13ac8` | [`0x4E34`](evidence/Bds.efi/00004e34.c) FUN_00004e34 |
| 4 | `0x13ad0` | [`0x5034`](evidence/Bds.efi/00005034.c) FUN_00005034 |

### 0x13c60

Terminador: `0x13ca0`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x13c60` | [`0x4160`](evidence/Bds.efi/00004160.c) FUN_00004160 |
| 1 | `0x13c68` | [`0x41DC`](evidence/Bds.efi/000041dc.c) FUN_000041dc |
| 2 | `0x13c70` | [`0x44B8`](evidence/Bds.efi/000044b8.c) FUN_000044b8 |
| 3 | `0x13c78` | [`0x4540`](evidence/Bds.efi/00004540.c) FUN_00004540 |
| 4 | `0x13c80` | [`0x46AC`](evidence/Bds.efi/000046ac.c) FUN_000046ac |
| 5 | `0x13c88` | [`0x47A8`](evidence/Bds.efi/000047a8.c) FUN_000047a8 |
| 6 | `0x13c90` | [`0x5828`](evidence/Bds.efi/00005828.c) FUN_00005828 |
| 7 | `0x13c98` | [`0x4320`](evidence/Bds.efi/00004320.c) FUN_00004320 |

### 0x13ca8

Terminador: `0x13cb0`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x13ca8` | [`0x4850`](evidence/Bds.efi/00004850.c) FUN_00004850 |

### 0x13cd0

Terminador: `0x13cf8`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x13cd0` | [`0x11058`](evidence/Bds.efi/00011058.c) FUN_00011058 |
| 1 | `0x13cd8` | [`0x4E34`](evidence/Bds.efi/00004e34.c) FUN_00004e34 |
| 2 | `0x13ce0` | [`0x5034`](evidence/Bds.efi/00005034.c) FUN_00005034 |
| 3 | `0x13ce8` | [`0x5248`](evidence/Bds.efi/00005248.c) FUN_00005248 |
| 4 | `0x13cf0` | [`0x52A0`](evidence/Bds.efi/000052a0.c) FUN_000052a0 |

### 0x13d00

Terminador: `0x13d20`.

| Índice | Puntero | Función |
|---:|---:|---|
| 0 | `0x13d00` | [`0x5A20`](evidence/Bds.efi/00005a20.c) FUN_00005a20 |
| 1 | `0x13d08` | [`0x59A8`](evidence/Bds.efi/000059a8.c) FUN_000059a8 |
| 2 | `0x13d10` | [`0x5A70`](evidence/Bds.efi/00005a70.c) FUN_00005a70 |
| 3 | `0x13d18` | [`0x5B38`](evidence/Bds.efi/00005b38.c) FUN_00005b38 |

