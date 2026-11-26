# Tablas BDS comparadas

Direcciones RVA en los PE respectivos; no offsets SPI. Descubrimiento por la tabla de etiquetas, terminador y punteros; sin reutilizar direcciones de .110 como si pertenecieran a .160.

## .110

Tabla `0x13d40`, etiquetas `0x13f80`, 71 entradas.

| Índice | Función | Etiqueta |
|---:|---:|---|
| 0 | `0xba64` | BeforeBdsFlow |
| 1 | `0x1760` | ConnectRootBridgeHandlesBeforeEndOfDxe |
| 2 | `0x1bd8` | StartUsbControllers |
| 3 | `0x15a8` | SignalConnectDriversEvent |
| 4 | `0x6a3c` | AmiGopPolicyProtocolInsatll |
| 5 | `0x16ac` | ConnectRootBridgeHandles |
| 6 | `0x2170` | RegisterMemoryTypeInformationUpdateCallback |
| 7 | `0x33cc` | FastBootHook |
| 8 | `0x1768` | ReportConnectConOutProgressCode |
| 9 | `0x81bc` | SetBrightnessLevelDuringPost |
| 10 | `0x8818` | ConnectAmiGopPolicyConOut |
| 11 | `0x178c` | ConnectVgaConOut |
| 12 | `0x19cc` | ConnectConOutVariable |
| 13 | `0x19d8` | InstallConOutStartedProtocol |
| 14 | `0x19ec` | ReportConnectConInProgressCode |
| 15 | `0x1a10` | ConnectPs2ConIn |
| 16 | `0x1be0` | ConnectUsbConIn |
| 17 | `0x1be8` | ConnectConInVariable |
| 18 | `0x1bf4` | InstallConInStartedProtocol |
| 19 | `0x849c` | DisableOCWdt |
| 20 | `0x94c` | ConnectEverything |
| 21 | `0xe70` | RunDrivers |
| 22 | `0x1c08` | InitConVars |
| 23 | `0x11b68` | IdeConnectControllerAfterConnectEverthing |
| 24 | `0x10a8` | RunSysPrepApps |
| 25 | `0xa88` | ShadowAllLegacyOptionRoms |
| 26 | `0x8518` | LocateAndInitializePcieSsd |
| 27 | `0x2294` | SignalAllDriversConnectedEvent |
| 28 | `0x10840` | DefaultFixedBootOrder_Init |
| 29 | `0x6008` | UpdateBootOptionVariables |
| 30 | `0x9730` | AdjustEfiOsBootOrder |
| 31 | `0xfef4` | FBO_Init |
| 32 | `0x3a48` | ReadBootOptions |
| 33 | `0xe0d8` | RemoveFastBootOption |
| 34 | `0x10760` | FboUpdateBoTagDeviceType |
| 35 | `0xf9b8` | FBO_AdjustWtgPriority |
| 36 | `0x3d0c` | UnmaskOrphanDevices |
| 37 | `0xade0` | CollectUsbBbsDevices |
| 38 | `0x3fc8` | CollectBootDevices |
| 39 | `0x40e0` | FilterBootDeviceList |
| 40 | `0x92ac` | CreateEfiOsBootOption |
| 41 | `0x4884` | MatchBootOptionsToDevices |
| 42 | `0x4a90` | DeleteUnmatchedUefiHddBootDevices |
| 43 | `0xffc8` | FboSyncBootOptionsFromDevOrder |
| 44 | `0x11a24` | FboSceCheck |
| 45 | `0x102e8` | FboAdjustEthernetDefaultPriority |
| 46 | `0x5c68` | CreateBootOptionsForNewBootDevices |
| 47 | `0x10ba0` | FBO_SetBootOptionTags |
| 48 | `0x9ecc` | EfiOsName_NormalizeBootOptions |
| 49 | `0xa994` | BackupSpecialOrphanBootOptions |
| 50 | `0x30fc` | PreProcessBootOptions |
| 51 | `0xab60` | RestoreSpecialOrphanBootOptions |
| 52 | `0x2fb4` | SetBootOptionPriorities |
| 53 | `0xa010` | AdjustNewUefiOsOptionPriority |
| 54 | `0x3144` | PostProcessBootOptions |
| 55 | `0x3ea4` | MaskOrphanDevices |
| 56 | `0xf438` | FBO_UpdateBootListPriority |
| 57 | `0x104d4` | FboSetLegacyDeviceType |
| 58 | `0xabf4` | SetDefaultTseBootOrder |
| 59 | `0xdfd8` | SetBootNextBootOption |
| 60 | `0xec04` | FBO_SetDefaultUEFIDevOrder |
| 61 | `0x10b2c` | FBO_AdjustDeviceName |
| 62 | `0x11418` | FboSceBuildDefault |
| 63 | `0x5d70` | SaveBootOptions |
| 64 | `0xf914` | CreateOldBootOrder |
| 65 | `0x2260` | CallTheDispatcher |
| 66 | `0x26ac` | PerformCapsuleVariableCleanup |
| 67 | `0x2728` | UpdateEsrtFmpEntries |
| 68 | `0x25d0` | RecoverTheMemoryAbove4Gb |
| 69 | `0x22a0` | HandoffToTse |
| 70 | `0x2440` | ReadBootOptionAndBoot |

## .160

Tabla `0x15780`, etiquetas `0x159d0`, 73 entradas.

| Índice | Función | Etiqueta |
|---:|---:|---|
| 0 | `0xd0a8` | BeforeBdsFlow |
| 1 | `0x1784` | ConnectRootBridgeHandlesBeforeEndOfDxe |
| 2 | `0xc268` | StartUsbControllersEx |
| 3 | `0x15cc` | SignalConnectDriversEvent |
| 4 | `0x15c8` | AmiGopPolicyProtocolInsatll |
| 5 | `0x16d0` | ConnectRootBridgeHandles |
| 6 | `0x2178` | RegisterMemoryTypeInformationUpdateCallback |
| 7 | `0x33d4` | FastBootHook |
| 8 | `0x178c` | ReportConnectConOutProgressCode |
| 9 | `0x81c0` | SetBrightnessLevelDuringPost |
| 10 | `0x89b8` | ConnectAmiGopPolicyConOut |
| 11 | `0x17b0` | ConnectVgaConOut |
| 12 | `0x19f0` | ConnectConOutVariable |
| 13 | `0x19fc` | InstallConOutStartedProtocol |
| 14 | `0x1a10` | ReportConnectConInProgressCode |
| 15 | `0x1a34` | ConnectPs2ConIn |
| 16 | `0xc2c8` | ConnectUsbConInEx |
| 17 | `0x1bf0` | ConnectConInVariable |
| 18 | `0x1bfc` | InstallConInStartedProtocol |
| 19 | `0x84a0` | DisableOCWdt |
| 20 | `0x96c` | ConnectEverything |
| 21 | `0x8510` | AmiConnectPcieNvme |
| 22 | `0xe90` | RunDrivers |
| 23 | `0x1c10` | InitConVars |
| 24 | `0x133e8` | IdeConnectControllerAfterConnectEverthing |
| 25 | `0x10c8` | RunSysPrepApps |
| 26 | `0xaa8` | ShadowAllLegacyOptionRoms |
| 27 | `0x86b8` | LocateAndInitializePcieSsd |
| 28 | `0x229c` | SignalAllDriversConnectedEvent |
| 29 | `0x120c0` | DefaultFixedBootOrder_Init |
| 30 | `0x6010` | UpdateBootOptionVariables |
| 31 | `0x98d0` | AdjustEfiOsBootOrder |
| 32 | `0x11774` | FBO_Init |
| 33 | `0x3a50` | ReadBootOptions |
| 34 | `0xf924` | RemoveFastBootOption |
| 35 | `0x11fe0` | FboUpdateBoTagDeviceType |
| 36 | `0x11238` | FBO_AdjustWtgPriority |
| 37 | `0x3d14` | UnmaskOrphanDevices |
| 38 | `0xaf80` | CollectUsbBbsDevices |
| 39 | `0xf9ec` | CollectSdioBbsDevices |
| 40 | `0x3fd0` | CollectBootDevices |
| 41 | `0x40e8` | FilterBootDeviceList |
| 42 | `0x944c` | CreateEfiOsBootOption |
| 43 | `0x488c` | MatchBootOptionsToDevices |
| 44 | `0x4a98` | DeleteUnmatchedUefiHddBootDevices |
| 45 | `0x11848` | FboSyncBootOptionsFromDevOrder |
| 46 | `0x132a4` | FboSceCheck |
| 47 | `0x11b68` | FboAdjustEthernetDefaultPriority |
| 48 | `0x5c70` | CreateBootOptionsForNewBootDevices |
| 49 | `0x12420` | FBO_SetBootOptionTags |
| 50 | `0xa06c` | EfiOsName_NormalizeBootOptions |
| 51 | `0xab34` | BackupSpecialOrphanBootOptions |
| 52 | `0x3104` | PreProcessBootOptions |
| 53 | `0xad00` | RestoreSpecialOrphanBootOptions |
| 54 | `0x2fbc` | SetBootOptionPriorities |
| 55 | `0xa1b0` | AdjustNewUefiOsOptionPriority |
| 56 | `0x314c` | PostProcessBootOptions |
| 57 | `0x3eac` | MaskOrphanDevices |
| 58 | `0x10cb8` | FBO_UpdateBootListPriority |
| 59 | `0x11d54` | FboSetLegacyDeviceType |
| 60 | `0xad94` | SetDefaultTseBootOrder |
| 61 | `0xf824` | SetBootNextBootOption |
| 62 | `0x10484` | FBO_SetDefaultUEFIDevOrder |
| 63 | `0x123ac` | FBO_AdjustDeviceName |
| 64 | `0x12c98` | FboSceBuildDefault |
| 65 | `0x5d78` | SaveBootOptions |
| 66 | `0x11194` | CreateOldBootOrder |
| 67 | `0x2268` | CallTheDispatcher |
| 68 | `0x26b4` | PerformCapsuleVariableCleanup |
| 69 | `0x2730` | UpdateEsrtFmpEntries |
| 70 | `0x25d8` | RecoverTheMemoryAbove4Gb |
| 71 | `0x22a8` | HandoffToTse |
| 72 | `0x2448` | ReadBootOptionAndBoot |

## Diferencias de secuencia

```diff
--- 110
+++ 160
@@ -1,6 +1,6 @@
 BeforeBdsFlow
 ConnectRootBridgeHandlesBeforeEndOfDxe
-StartUsbControllers
+StartUsbControllersEx
 SignalConnectDriversEvent
 AmiGopPolicyProtocolInsatll
 ConnectRootBridgeHandles
@@ -14,11 +14,12 @@
 InstallConOutStartedProtocol
 ReportConnectConInProgressCode
 ConnectPs2ConIn
-ConnectUsbConIn
+ConnectUsbConInEx
 ConnectConInVariable
 InstallConInStartedProtocol
 DisableOCWdt
 ConnectEverything
+AmiConnectPcieNvme
 RunDrivers
 InitConVars
 IdeConnectControllerAfterConnectEverthing
@@ -36,6 +37,7 @@
 FBO_AdjustWtgPriority
 UnmaskOrphanDevices
 CollectUsbBbsDevices
+CollectSdioBbsDevices
 CollectBootDevices
 FilterBootDeviceList
 CreateEfiOsBootOption
```
