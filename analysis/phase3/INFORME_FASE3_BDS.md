# Phase 3: BDS architecture and feasibility of booting without a GPU

Date: 2026-11-26. MSI E7C31IMS.110 firmware, MS-7C31. Static analysis with Ghidra 12.1.2 FLATPAK and independent byte checks using Python. Continues the [phase 2 findings](../phase2/INFORME_FASE2_GHIDRA.md).

## Result

**A real BDS path to BootOrder exists that does not directly require GOP or TSE. It has not been established that the hardware can reach it without a GPU.** When the TSE protocol is absent, `HandoffToTse` returns and the dispatcher continues to `ReadBootOptionAndBoot`. Conversely, finding TSE and then waiting inside its method prevents that continuation: the dispatcher is synchronous and imposes no timeout.

There are two TSE entry points in Bds.efi: the final one at index 69 and another from FastBootHook at index 7. MsiFastBootDxe also contains an F1/F2 wait before its DXE entry point returns, conditioned on a CMOS marker and text console availability. These paths explain why skipping only the AMITSE graphics loop is not a validated architectural solution.

The main table has been reconstructed with all **71 entries**, addresses, labels, and terminator. Ten secondary tables were also identified, including the 18-function fast sequence. This completes the structural reconstruction of the Bds.efi dispatcher; **it does not reconstruct every driver, callback, and physical platform state**.

## Conventions, integrity, and scope

- **H — Established fact:** identifiable bytes, instructions, references, or primary documentation. High confidence unless stated otherwise.
- **I — Inference:** interpretation supported by those facts; its scope is stated.
- **P — Open hypothesis:** requires actual state, controlled emulation, or traces not obtained in this phase.

Addresses in Bds.efi are RVAs with preferred base `0`. At the cited locations they also match offsets within that PE, as verified by section mapping; **they are not direct offsets in the compressed SPI image**. The load base must be added at runtime. GraphicsAlgorithmEx has preferred base `0x10000000`; its Ghidra addresses include that base.

For IA32 TE files, the original file is preserved and loaded as a binary at `ImageBase + StrippedSize - 40`. Their addresses are expressed as preferred TE VAs, not as RVAs or SPI locations. Exact mappings are in [te-mappings.json](evidence/te-mappings.json). Ghidra reports program base zero for those BinaryLoader containers; this does not change the mapped block address.

| Item | Identification |
|---|---|
| Original image SHA-256 | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| Bds.efi SHA-256 | `d8f9c3815db61776c60cba600ed68eeb1a836bbac09edc68957ff5a09ec1bce7` |
| FFS Bds | `8f4b8f82-9b91-4028-86e6-f4db7d4c1dff`, offset SPI `0x524F60` |
| FFS MsiFastBootDxe | `e65eba81-f97c-675c-3acd-3f7f588437b8`, SPI `0x590CC0` |
| FFS SaInitDxe | `de23acee-cf55-4fb6-aa77-984ab53de811`, SPI `0x8106B8` |

Twelve modules were analyzed: Bds, MsiFastBootDxe, GraphicsAlgorithm, GraphicsAlgorithmEx, SaInitDxe, StatusCodeDxe, StatusCodePei, PlatformInit, SiInit, SiInitPreMem, NbPei, and CrbPei. Ghidra identified 2,144 functions; C, Assembly, instructions, and CFGs were exported for 704. **48,476 instruction records** were checked against their original bytes, with no decompilation failures among exported functions. Bds has 286 identified and exported functions. [Per-module validation](evidence/validation.json).

The PEI selection exports entry points and functions containing OUT, HLT, or a direct jump to themselves, along with a listing of all disassembled code. It does not semantically cover every PEI function. The absence of HLT or a one-instruction self-jump in that listing **does not establish the absence of waits spanning multiple blocks, callbacks, SMM, or code not yet recognized**.

No firmware code was executed, on a physical CPU or in an emulator. No variables, physical registers, CMOS, or NVRAM were written. The SetVariable, OUT, and MMIO calls described are observed instructions, not operations performed. Local writes were limited to analysis projects, scripts, and reports; no modified firmware was generated and no dependencies were installed.

## 1. BDS entry and dispatcher

**H, high confidence.** PE entry `0x2C0` calls initializer `0x514`. It obtains SystemTable, BootServices, RuntimeServices, and ImageHandle, then publishes the BDS Architectural protocol:

| Data | RVA | Value / function |
|---|---:|---|
| gST | `0x15DE8` | SystemTable |
| gBS | `0x15DF0` | SystemTable+0x60 |
| gRT | `0x15DF8` | SystemTable+0x58 |
| ImageHandle | `0x15E10` | First entry argument |
| BDS Arch GUID | `0x12970` | `665e3ff6-46cc-11d4-9a38-0090273fc14d` |
| BDS interface | `0x14240` | First pointer = `0x235C` |
| Main table | `0x13D40` | 71 QWORDs, zero terminator `0x13F78` |
| Name table | `0x13F80` | 71 pointers to ASCII strings |

Binary sources: [initialization entry](evidence/Bds.efi/00000514.c), [dispatcher Assembly](evidence/Bds.efi/0000235c.asm), [GUID and offsets](evidence/bds-guids.json), [constants](evidence/bds-key-data.json).

Dispatcher `0x235C` first queries Timeout; only if it receives EFI_NOT_FOUND does it try to create the one-second default with attributes 7. This **is not a timeout per BDS function**. It then registers a notification through `0x6994`, callback `0x14EC`, and obtains the system handle list at `0x15C00/0x15C08`.

Its core is:

```c
// Semantic reconstruction; explanatory names are not taken from debug symbols.
void BdsEntry(void) {
    ensure_timeout_variable_if_not_found();
    register_notification_and_snapshot_handles();
    for (size_t i = 0; BdsTable[i] != NULL; ++i) {
        BdsTable[i]();        // return ignored; synchronous wait
    }
    return;                  // no boot is guaranteed if all options return
}
```

```asm
00002417  488b0522190100  MOV RAX,[0x13D40]
0000241e  33db            XOR EBX,EBX
00002422  ffd0            CALL RAX
00002424  488d0515190100  LEA RAX,[0x13D40]
0000242b  48ffc3          INC RBX
0000242e  488b04d8        MOV RAX,[RAX+RBX*8]
00002432  4885c0          TEST RAX,RAX
00002435  75eb            JNZ 0x2422
0000243c  c3              RET
```

**H, high confidence.** The result of CALL RAX is overwritten before the next pointer is checked. No returned EFI_STATUS selects, skips, or repeats a stage in this table. The loop also checks neither GOP, console, keyboard, nor a time counter.

The [complete table with pseudocode links](BDS_TABLE.md) and its [71 verifiable records](evidence/bds-table.json) preserve even spelling errors in the original labels. Some labels describe empty functions or jumps: `AmiGopPolicyProtocolInsatll`, index 4, is a RET at `0x6A3C`; index 1, `0x1760`, jumps to `0x16AC`. Behavior is therefore not attributed based on the name alone.

| Indices | Observed architectural stages |
|---:|---|
| 0–7 | Preparation, root bridges, USB, events, and FastBootHook |
| 8–18 | ConOut/ConIn, VGA connection, and console-started protocols |
| 19–27 | OC watchdog, general connection, DriverOrder/SysPrep, ROMs, and storage |
| 28–64 | Option discovery, filtering, and ordering; FBO; BootNext; BootOrder persistence |
| 65 | `CallTheDispatcher`, `0x2260`: invokes the DXE dispatcher through its interface |
| 66–68 | Capsules, ESRT/FMP, memory recovery |
| 69 | `HandoffToTse`, `0x22A0`, pointer at `0x13F68` |
| 70 | `ReadBootOptionAndBoot`, `0x2440`, pointer at `0x13F70` |

**External H / limitation.** The DXE dispatcher may execute drivers before transferring control to BDS, depending on dependencies and priori files. Therefore, AMITSE DXE entry, entry to the TSE service, and entry to the graphics loop are distinct milestones. The normative architecture does not determine which of them this board reached. [UEFI PI, DXE Dispatcher](https://uefi.org/specs/PI/1.8A/V2_DXE_Dispatcher.html). The behavior of the specific DXE Core after `0x235C` returns was not reconstructed here and remains open.

## 2. HandoffToTse, RVA 0x22A0

**H, high confidence.** The function performs the following, in order:

1. SetVariable BootOptionSupport: global EFI GUID, attributes `6` (BS|RT, no NV), size 4, value `0x313` from `0x13B94`.
2. SetVariable OsIndicationsSupported: same GUID, attributes 6, size 8, value `3` from `0x141D0`.
3. InstallProtocolInterface for GUID `fedf8e0c-e147-11e3-9903-b8e8562cbafa` at `0x12A40`; interface `0x14268`: revision `0x10000`, methods `0x275C/0x294C`. This is the Boot Manager Policy protocol, not TSE. [Official definition, §3.2](https://uefi.org/specs/UEFI/2.10/03_Boot_Manager.html#boot-manager-policy-protocol).
4. LocateProtocol for TSE GUID `8a91b1e1-56c7-4adc-abeb-1c2ca1729eff`, literal at `0x141F0`.
5. If status has the error bit set, it returns; otherwise it calls the first pointer in the retrieved interface.

```c
void HandoffToTse(void) {
    RT->SetVariable(L"BootOptionSupport", &GlobalGuid, 6, 4, &support_0x313);
    RT->SetVariable(L"OsIndicationsSupported", &GlobalGuid, 6, 8, &indications_3);
    BS->InstallProtocolInterface(&handle, &BootManagerPolicyGuid, 0, &policy);
    EFI_STATUS s = BS->LocateProtocol(&TseGuid, NULL, &tse);
    if (!EFI_ERROR(s)) {
        tse->FirstMethod();
    }
}
```

The first three operations have no local return-value checks. Installing a protocol may also activate callbacks; the absence of a status check does not mean the call cannot block internally.

```asm
0000233b  488d0dae1e0100  LEA RCX,[0x141F0]
00002344  ff9040010000    CALL [RAX+0x140] ; LocateProtocol
0000234a  4885c0          TEST RAX,RAX
0000234d  7807            JS 0x2356       ; error => epilogue
0000234f  488b442440      MOV RAX,[RSP+0x40]
00002354  ff10            CALL [RAX]      ; TSE method
00002356  4883c438        ADD RSP,0x38
0000235a  c3              RET
```

Sources: [C](evidence/Bds.efi/000022a0.c), [Assembly](evidence/Bds.efi/000022a0.asm), [CFG](evidence/Bds.efi/000022a0-cfg.json). Main xref: pointer `0x13F68`; the effective caller is the indirect CALL at `0x2422`. A direct-call listing alone would not show this relationship.

| TSE state | Established local result | Condition for reaching index 70 |
|---|---|---|
| Absent / LocateProtocol fails | Branches to epilogue and returns | Previous operations and dispatcher must return normally |
| Available and method returns | Returns after the method | Same condition; the method may have changed variables or devices |
| Available and method does not return | `0x2354` remains pending | This invocation does not reach index 70 |
| Available but interface is invalid | No additional pointer validation | Behavior is not guaranteed; do not treat a NULL stub as absent TSE |

**I, high confidence.** Missing TSE is not itself a dispatcher halt condition. This does not prove that removing AMITSE is safe: its services, notifications, policies, and initialization effects would also be removed.

## 3. Early TSE entry from FastBootHook

**H, high confidence.** TSE literal `0x141F0` has two code references in Bds: `0x233B` and `0xDF42`. [Xrefs](evidence/bds-tse-guid-xrefs.json).

The early path is:

```text
dispatcher[7] = 0x33CC FastBootHook
  LocateProtocol(0302cb4f-af05-4a16-99a9-31adcf870890) -> global 0x172E8
  requires success and byte[interface+0] != 0
  reads Setup; runs predicates in table 0x12EC8 (0xDE04)
  0xBE28: LocateProtocol(42544f90-b0c2-42f2-884d-2769ae6599c5)
  sets byte[fastboot_interface+0x47] = 1
  walks table 0x12F50, stopping if a function returns an error
    ...
    entry 16: 0xC474
      if byte[fastboot_interface+0x46] == 0 -> 0xDF2C
        LocateProtocol(TSE) at 0xDF4B
        publishes callback interface 0x12EB0, selects 0xCF48 / 0xD3C4
        0xDEB0(7), invokes first TSE method at 0xDFB6
        if it returns: 0xDEB0(0), returns EFI_ABORTED
    entry 17: 0xC4A8: Fast Boot via 0xCF48 / 0xD3C4
  cleanup: table 0x12F28; clears byte +0x47
```

In order, the fast table contains: `BFB0,C008,C00C,C064,C0D8,C130,81BC,C34C,C35C,C37C,C3A8,C3D8,C408,C434,C444,C454,C474,C4A8`. Its 18 pointers and terminator `0x12FE0` are documented in [BDS_TABLE.md](BDS_TABLE.md). Unlike the main dispatcher, **this subtable does check errors**.

**H, high confidence.** At `0xC474`, if TSE is missing, `0xDF2C` returns the LocateProtocol error; because it is not EFI_ABORTED (`0x8000000000000015`), `0xC474` returns zero. In that case, the subtable may continue through `0xC4A8`. If TSE returns through the path prepared with BootFlow 7, `0xDF2C` returns EFI_ABORTED and stops the subtable. If TSE hangs at `0xDFB6`, there is no local timeout.

Sources: [FastBootHook](evidence/Bds.efi/000033cc.c), [predicate](evidence/Bds.efi/0000de04.c), [fast dispatcher](evidence/Bds.efi/0000be28.c), [C474 Assembly](evidence/Bds.efi/0000c474.asm), [DF2C Assembly](evidence/Bds.efi/0000df2c.asm), [last fast stage](evidence/Bds.efi/0000c4a8.c).

**P.** The actual contents of interfaces, Setup, and BootNext determine whether this path is enabled on the server. Physical CMOS and NVRAM were not read. No unverified field names are assigned to bytes `+0x46/+0x47`.

## 4. ReadBootOptionAndBoot, RVA 0x2440

**H, high confidence.** The fallback reads BootOrder again through `0x68D4`, under global EFI GUID `8be4df61-93ca-11d2-aa0d-00e098032b8c`. For each UINT16 it builds `Boot%04X`; if that lookup fails, it tries `Boot%04x`. It decodes the EFI_LOAD_OPTION header, skips the UTF-16 description, and obtains the DevicePath.

```c
void ReadBootOptionAndBoot(void) {
    if (EFI_ERROR(GetVariableBuffer(L"BootOrder", &order, &order_size)))
        return;
    for (size_t i = 0; i < order_size / 2; ++i) {
        option = GetBootVariableUpperThenLowerHex(order[i]);
        if (!option) continue;
        dp = after_utf16_description(option + 6);
        if (dp->Type == 5) {
            LegacyAttempt_0xB5C(dp, order[i]);
        } else {
            UefiAttempt_0xCB0(dp, order[i], optional_data, optional_size);
        }
        // No local check of the status returned by the attempt.
    }
    free_buffers_as_implemented();
}
```

This pseudocode summarizes the flow; it does not exactly reproduce memory management or add missing validations. The routine does not locally validate all bounds of a malformed option. Nor does the body of `0x2440` check LOAD_OPTION_ACTIVE or directly query BootNext. It should not be assumed to implement the boot manager's entire normal policy: it is a final path after TSE and many preparation stages. [Complete C](evidence/Bds.efi/00002440.c), [Assembly](evidence/Bds.efi/00002440.asm).

```asm
00002568  803905          CMP byte ptr [RCX],0x5
0000256b  741d            JZ 0x258A
00002583  e828e7ffff      CALL 0xCB0      ; UEFI attempt
00002588  eb05            JMP 0x258F
0000258a  e8cde5ffff      CALL 0xB5C      ; Legacy attempt
00002597  48ffc7          INC RDI
0000259d  483bf8          CMP RDI,RAX
000025a0  0f8200ffffff    JC 0x24A6      ; next BootOrder entry
```

**H, high confidence.** UEFI helper `0xCB0` follows this sequence:

| Instruction / routine | Operation |
|---|---|
| `0xCFA`, CALL `[gBS+0xC8]` | LoadImage, BootPolicy=TRUE, parent=ImageHandle Bds |
| `0xD1F` → `0x1260`, then `0xD51` | On failure, if first node is HardDrive, resolve DevicePath and retry |
| `0xD9C` → `0x66E8`, then `0xDC9` | If it still fails, append FilePath `\EFI\BOOT\BOOTX64.EFI` and retry |
| `0xE02`, CALL `[gBS+0x98]` | HandleProtocol LoadedImage, GUID literal `0x12AE0` |
| `0xE12` | Requires ImageCodeType=1, EfiLoaderCode |
| `0xE29/0xE31` | If optional data is present, set LoadOptionsSize and LoadOptions |
| `0xE39` → `0xABC` | Publish BootCurrent and signal ReadyToBoot |
| `0xE4F`, CALL `[gBS+0xD0]` | StartImage |

[Helper C](evidence/Bds.efi/00000cb0.c), [instructions](evidence/Bds.efi/00000cb0.asm). If StartImage returns, the caller may try the next entry. If the loader successfully transfers control to the system, execution does not normally return to this loop.

**H, high confidence.** `0xABC` attempts SetVariable BootCurrent with attributes 6 and size 2, except for number `0xFFFF`. It creates/signals/closes an event in ReadyToBoot group `7ce88fb3-4bd7-4679-87a8-a8d8dee50d2b`, literal `0x13998`. Although its own callback is the RET stub `0x6A3C`, **other callbacks in the same group may run**. [C for ABC](evidence/Bds.efi/00000abc.c).

Legacy path `0xB5C` requires Legacy BIOS `db9a1e3d-45cb-4abb-853b-e5387fdb2e2d`, modifies BBS priorities, and calls LegacyBoot. It does not establish equivalent feasibility for an Ubuntu UEFI installation. [C](evidence/Bds.efi/00000b5c.c).

The UEFI specification documents the BootOrder/Boot#### relationship and EFI_LOAD_OPTION format; it is used to interpret those structures, not to assume that the fallback meets every normative requirement. [UEFI 2.10, Boot Manager](https://uefi.org/specs/UEFI/2.10/03_Boot_Manager.html).

## 5. State dependencies and boot without graphics

| State / effect | Observed producer | Consumer / consequence | Classification |
|---|---|---|---|
| gBS/gRT/ImageHandle | Bds entry `0x514` | Handoff and fallback, LoadImage | H, high confidence |
| Boot#### and BootOrder | Preparation stages 28–64; SaveBootOptions `0x5D70` writes both | `0x2440` rereads variables | H, high confidence |
| Internal option list `0x18848`, counter `0x18840` | BDS discovery/ordering | SaveBootOptions and DefaultTseBootOrder | H, high confidence |
| BootOptionSupport / OsIndicationsSupported | `0x22A0` | Not read directly by `0x2440/0xCB0/0xABC` | H, high confidence, local scope |
| TSE interface obtained on stack | `0x22A0` | Not passed as an argument or global to the fallback | H, high confidence |
| Changes TSE may make to BootOrder and protocols | Indirect method `0x2354` | Fallback reads the existing state after return | I, high confidence |
| BootCurrent / ReadyToBoot event | `0xABC` | Loader and external callbacks | H, high confidence; full effects pending |
| Connected consoles, storage, and drivers | Earlier indices and callbacks | LoadImage, DevicePath devices, loader | I, high confidence |

Persistence source independent of TSE: [SaveBootOptions](evidence/Bds.efi/00005d70.c). Despite its name, `SetDefaultTseBootOrder` builds and writes default variables from BDS lists; it does not invoke the TSE method. [C](evidence/Bds.efi/0000abf4.c). The existence of `SetBootNextBootOption` at index 59 also does not make `0x2440` query BootNext: [function](evidence/Bds.efi/0000dfd8.c).

**H, high confidence, local scope.** `0x2440`, `0xCB0`, and `0xABC` contain no direct GOP or TSE lookup. The StartImage call is present and is not guarded by a local “GPU present” test. No Handoff-written flag required for fallback entry was identified.

**I, medium-high confidence.** The design permits reaching a UEFI loader without successfully passing through TSE, provided BootOrder and Boot#### are usable, devices are connected, and services/callbacks return. This is a demonstrated control-flow possibility, not proof of a complete headless boot.

**P.** It remains to establish whether the installed Ubuntu loader—specific shim/GRUB/configuration—tolerates missing GOP and consoles, and whether ReadyToBoot, LoadImage security, or required drivers introduce another dependency. The server disk was not inspected and its loader was not run. Fabricating EFI_SUCCESS from LoadImage would not be sufficient evidence: a coherent LoadedImage must exist and the StartImage call must be observed.

## 6. Stops before the AMITSE loop

### 6.1 MsiFastBootDxe: wait established during DXE entry

**H, high confidence.** Entry `0x280` → `0xC9C` → final jump at `0xE4F` to `0x31C`. If the condition is met, this driver may not return control to the DXE dispatcher. This wait does not need to invoke the Bds TSE method. [Entry](evidence/MsiFastBootDxe.efi/00000280.c), [C9C](evidence/MsiFastBootDxe.efi/00000c9c.c).

Conditions for `0x31C`:

1. LocateHandleBuffer and HandleProtocol for SimpleTextOut, GUID `387477c2-69c7-11d2-8e39-00a0c969723b`, literal RVA `0xFE0`, must succeed.
2. Reads extended CMOS index `0xDA`: OUT to `0x72` and read from `0x73`, helpers `0x2E4/0x2A8`.
3. If `(value & 0x0F) == 1`, clears that nibble, displays warnings associated with missing GOP, and waits for F1/F2 through WaitForEvent on ConIn->WaitForKey and ReadKeyStroke.

```c
if (text_output_found && (ReadExtendedCmos(0xDA) & 0xF) == 1) {
    ClearLowNibble(0xDA);
    ShowNoGopWarning();
    for (;;) {
        BS->WaitForEvent(1, &ST->ConIn->WaitForKey, &index);
        if (EFI_ERROR(ST->ConIn->ReadKeyStroke(ST->ConIn, &key))) continue;
        if (key.UnicodeChar != 0) continue;
        if (key.ScanCode == 0xB) { /* F1: PostMsgF1key=1 */ break; }
        if (key.ScanCode == 0xC) { /* F2: BootFlow=0xF0 */ break; }
    }
}
```

Assembly: WaitForEvent `0x59A`; ReadKeyStroke `0x5B0`; retry branches at `0x5B6`, `0x5BD`, and `0x5CD` to `0x577`. No timeout event is created for this wait. [Complete C](evidence/MsiFastBootDxe.efi/0000031c.c), [Assembly](evidence/MsiFastBootDxe.efi/0000031c.asm).

The marker producer is also identified: `0xAB0` queries Setup, calls `0x6B4`, and under certain conditions writes CMOS `0xDA`, modifies Setup, and invokes ResetSystem. `0x6B4` enumerates PCI display/VGA devices and inspects ROMs; when it enumerates no adapter, it returns a low byte of 2. At `0xAB0`, Setup+`0x1207` enables this handling; IFR identifies the offset as **Windows 10 WHQL Support**. Setup+`0x1242` corresponds to **CSM Support**. The branch also contains conditions on Setup+`0x8B3` and `0x8BF` (Initiate Graphic Adapter and Internal Graphics). Offsets are derived from the local buffer and cross-checked against IFR, not decompiler-inferred names. [AB0](evidence/MsiFastBootDxe.efi/00000ab0.c), [enumerator](evidence/MsiFastBootDxe.efi/000006b4.c), original IFR (`../evidence/Setup.ifrextract.utf8.txt`, an artifact in the complete local archive).

**I, medium confidence.** This is a plausible graphics-policy-related warning/reset/wait path, distinct from the AMITSE hang. **It is not an unconditional hang when a GPU is missing:** if SimpleTextOut is not located, the wait at `0x31C` does not run; the marker may also come from an earlier boot. Its value on the actual system was not observed. Changing CMOS or Setup based on this inference is not recommended.

### 6.2 BDS: graphics connection and callbacks

**H, high confidence.** `ConnectVgaConOut`, `0x178C`, enumerates PciIo, checks the display base class, obtains DevicePath, and connects candidates. If it finds no candidates, it returns; an empty list does not cause a mandatory local halt. [C](evidence/Bds.efi/0000178c.c). `ConnectAmiGopPolicyConOut`, `0x8818`, returns when AmiGopOutputDp is unavailable. [C](evidence/Bds.efi/00008818.c).

`SetBrightnessLevelDuringPost`, `0x81BC`, registers callback `0x801C` for GUID `6ff23f1d-877c-4b1b-93fc-f142b2eea6a7`. The callback queries Setup and that protocol and may call its methods. The reconstructed body contains no GOP wait loop. [Registration](evidence/Bds.efi/000081bc.c), [callback](evidence/Bds.efi/0000801c.c). **P:** returns from the external methods are not established by this local analysis.

`ConnectEverything`, index 20, calls recursive ConnectController on handles. Index 65 returns to the DXE dispatcher. Both may enter external code before HandoffToTse. **I, high confidence:** attributing every pre-handoff halt to AMITSE would be incorrect. FastBootHook's early entry must also be included in any trace.

### 6.3 PEI and System Agent: limited result

Six original IA32 TE files were imported. Their I/O accesses and privileged instructions were not executed.

| Module | Preferred VA entry | Reviewed evidence / result |
|---|---:|---|
| StatusCodePei | `0xFFF18B1C` | Installs PPIs; helper `0xFFF1901A` writes a byte to port 0x80; does not by itself identify a fatal VGA policy |
| PlatformInit | `0xFFE111B8` | Entry, I/O functions, and code listing; exact attribution of the VGA LED remains pending |
| SiInit | `0xFFE2B128` | Initialization with MMIO and POST markers; path `0xFFE2EF9E` returns EFI_NOT_FOUND if required interfaces are missing |
| SiInitPreMem | `0xFFF31ADC` | Entry and I/O; `0xFFF32698` uses configuration/HOBs and MMIO, returns an error if data is missing; no fatal relationship to missing VGA was demonstrated |
| NbPei | `0xFFF09300` | ReportStatusCode `0x61001`, installs/notifies interfaces; exact meaning to its consumers remains pending |
| CrbPei | `0xFFF13FE0` | Entry installs a PPI and returns |

`SiInit/SiInitPreMem` contain **32-bit** OUT instructions (`OUT DX,EAX`, opcode `EF`), for example with values `0xA00`, `0xA14`, and `0xA1F`. They should not automatically be confused with the `0xA1` byte emitted by AMITSE. Write width and captured transactions are part of the required evidence. [SiInit](evidence/SiInit.te/ffe2ef9e.asm), [SiInitPreMem](evidence/SiInitPreMem.te/fff32698.asm), [StatusCodePei](evidence/StatusCodePei.te/fff1901a.asm).

**H, high confidence.** SaInitDxe `0x1BC4` contains a missing-device guard:

```asm
00001c6a  b8000001e0      MOV EAX,0xE0010000
00001c71  8b08            MOV ECX,[RAX]
00001c73  83f9ff          CMP ECX,-1
00001c76  0f8436020000    JZ 0x1EB2
```

That branch skips the body associated with IntelGraphicsMem and reaches the success return. **I, medium-high confidence:** with ECAM base E0000000, the address corresponds to 00:02.0 and is consistent with detecting a missing IGD; the actual ECAM and device values were not read. The established local fact is the branch on `0xFFFFFFFF`, not that all SA initialization is headless. [Complete C/guard](evidence/SaInitDxe.efi/00001bc4.c).

SaInitDxe entry also registers callbacks `0x55C` and `0x670`; the first invokes several routines that Ghidra partially retains as `func_0x...`. Their entry points were explicitly exported, but **their complete indirect graph was not resolved**. GraphicsAlgorithm and GraphicsAlgorithmEx publish DriverBinding interfaces; their entry points do not mean all Supported/Start methods were executed or that GOP was installed. [Sa callbacks](evidence/SaInitDxe.efi/0000055c.c), [GraphicsAlgorithm](evidence/GraphicsAlgorithm.efi/000002bc.c), [GraphicsAlgorithmEx](evidence/GraphicsAlgorithmEx.efi/100026d0.c).

**PEI result, H with explicit limitation:** no “GPU absent ⇒ fatal PEI loop” condition was located and established in the reviewed subset. **It was not established that no such condition exists.** The complete PEI/DXE notification graph, MMIO reads that may wait on hardware, SMM, and the link between status codes and EZ Debug LED GPIO remain open. Neither the LED nor the server's absence from the network can statically resolve which phase it stops in.

## 7. POST capture and meaning of marker 0xA1

### Binary and motherboard facts

**H, high confidence.** In AMITSE, the path already reconstructed in phase 2 executes:

```asm
0004aa14  b0a1  MOV AL,0xA1
0004aa16  ee    OUT DX,AL        ; DX=0x80 on this path
```

This is reached when the GOP lookup fails inside the graphics retry; it then requests Stall(100000 µs) and retries. This provides a candidate signature of repeated writes near 10 Hz, **if that path and the Stall service execute normally**. [Phase 2 Assembly](../phase2/evidence/AMITSE.efi/0004a1a0.asm).

**External H.** The exact MS-7C31 manual documents JTPM1 with LPC signals and an EZ Debug LED with four CPU/DRAM/VGA/BOOT indicators. It does not document a built-in hexadecimal POST display. JCOM1 is a serial connector, separate from JTPM1. [MSI manual, English page 13, PDF page 13](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf#page=13).

| JTPM1 pin | Documented signal | JTPM1 pin | Documented signal |
|---:|---|---:|---|
| 1 | LPC Clock | 2 | 3V Standby |
| 3 | LPC Reset | 4 | 3.3V |
| 5 | LAD0 | 6 | Serial IRQ |
| 7 | LAD1 | 8 | 5V |
| 9 | LAD2 | 10 | Not present |
| 11 | LAD3 | 12 | GND |
| 13 | LPC Frame | 14 | GND |

This table reproduces the manual's pin assignment; **it is not a measurement of active signals or confirmation of POST routing**. [Same MSI source](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf#page=13).

**External H.** Intel datasheet 335192-004 explicitly includes B365. Its I/O table relates routing of 0x80 to GCS.RPR. Section 26.5.5 states that PCIe forwarding of 0x80–0x8F depends on MPC.P8XDE and must not be enabled on more than one root port at a time. [Intel, volume 1, pages 30 and 188](https://www.intel.co.uk/content/dam/www/public/us/en/documents/datasheets/200-series-chipset-pch-datasheet-vol-1.pdf).

### Evaluation of methods, with no physical operations

| Future method | Assessment | What remains to be demonstrated |
|---|---|---|
| Passive logic analyzer on LPC/JTPM1 | Best candidate for preserving sequence and timing; decode I/O writes to 0x80 | Whether firmware routes writes to that bus and whether signals are active |
| LPC POST card with a specific adapter | May show the last byte if it decodes this traffic | Actual pinout, voltage levels, and compatibility; a TPM header does not imply universal compatibility |
| PCIe POST card | Depends on PCH routing and the selected root port | GCS.RPR/P8XDE configuration in this BIOS; a generic card is not guaranteed to receive data |
| JCOM1 | Useful only if serial redirection is implemented/configured | No evidence here of serial status-code output; it does not carry LPC |
| “USB POST” card | No evidence it receives OUT 0x80 over USB on this board | Firmware-specific protocol, if one exists; USB power does not imply POST data |

These evaluations are **instrumentation inferences**, not tests performed or purchase recommendations. A future capture should record write width, address, data, and time since reset. For LPC, the observation setup uses Clock, Frame, LAD[3:0], Reset, and GND reference; the instrument must match signal levels and must not drive the bus. The presence of 5V power on the header does not make it an LPC signal pin. No equipment was connected and routing was not changed.

**External H / specific interpretive caveat.** MSI labels A1 as IDE Reset in the table for another product family, MEG Z690 UNIFY. That table **does not identify the emitter on E7C31IMS.110**. [MSI manual for that other model, Debug Code LED table](https://download-2.msi.com/archive/mnu_exe/mb/E7D28v1.0.pdf). This firmware also contains an explicit OUT A1 in AMITSE. Therefore, an isolated final A1 value does not distinguish these possibilities; a repeated sequence with compatible timing would strengthen the AMITSE hypothesis without proving that it is the only emitter.

**P.** A1 has not been captured on this board. Its absence on a card could mean incorrect routing, an earlier phase, or an insufficient capture. Its presence also would not prove that the loop is the first cause of failure.

## 8. Feasibility of partial emulation with simulated UEFI services

**Local H.** The installed Ghidra includes Framework/Emulation, Features/SystemEmulation, and `docs/GhidraClass/Debugger/B2-Emulation.html`, which describes p-code emulation, userops, and external-call stubs. Unicorn/angr/qiling/capstone were not detected as installed Python modules, nor was QEMU found in PATH during inspection. This is an availability inventory, not a requirement for continuing with p-code.

**I, high confidence:** it is feasible to design an isolated emulation of `0x22A0` and `0x2440` that executes the original bytes over simulated memory. **I, medium confidence:** emulating the entire dispatcher requires much more state for PCI, events, drivers, and chipset accesses. **P:** faithfully reproducing PEI POST and the LED with these stubs has not been validated; it depends on hardware and unmodeled components.

The first experiment should load the original PE with its relocations into private memory and begin with small functions. Any unmodeled access must stop execution and record the reason. Stubs should be implemented as emulator traps, without modifying the file or replacing its instructions on disk.

| Simulated contract | Minimum requirements |
|---|---|
| Microsoft x64 ABI | RCX/RDX/R8/R9, stack arguments, 32-byte shadow space, alignment, and preserved registers |
| SystemTable, BS, and RT | Structures with observed offsets; gBS/gRT initialized on entry to isolated functions |
| GetVariable | In-memory dictionary, EFI_NOT_FOUND/BUFFER_TOO_SMALL, correct sizes and UTF-16 |
| SetVariable | In-memory journal only; no delegation to efivarfs, firmware, CMOS, or host services |
| Protocols | GUID→interface registry; distinguish “absent” from “present with invalid pointers” |
| AllocatePool/FreePool | Simulated heap and invalid-pointer detection; no host-process pointers |
| LoadImage/LoadedImage | Capturar DevicePath, devolver handles/estructura coherentes y errores controlados |
| StartImage | Record the reached point and stop the test; do not launch host binaries |
| Events/TPL | Explicit callback and ReadyToBoot queue; do not assume SignalEvent is always harmless |
| OUT/IN, MMIO, MSR, SMI, reset | Interceptar o rechazar; nunca passthrough a dispositivos |
| Time | Virtual Stall and timers; instruction budget and cycle detection |

Proposed future validation matrix, **not executed**:

| Case | Simulated inputs | Expected observation to compare with emulated execution |
|---|---|---|
| E1 | TSE absent; BootOrder absent | Handoff returns; fallback does not reach LoadImage |
| E2 | TSE absent; valid BootOrder; LoadImage succeeds | Reach StartImage without recording GOP |
| E3 | TSE present and method returns | Fallback is reachable; compare state before/after |
| E4 | TSE present and method does not return | Budget is consumed without reaching index 70 |
| E5 | First Boot#### fails, second is valid | Second entry is attempted in the observed order |
| E6 | Initial LoadImage fails, HardDrive DP | Check resolution/retries and BOOTX64.EFI path |
| E7 | ReadyToBoot callback does not return | Verify stop before StartImage despite no direct GOP requirement |
| E8 | FastBoot enabled and +0x46=0, TSE absent/present | Confirm EFI_NOT_FOUND versus EFI_ABORTED difference in C474 |

E2 success criterion: a trace of **original bytes** reaching the StartImage CALL and showing all dependencies satisfied by the declared contracts. This would demonstrate model sufficiency for that path, **not** a server or Ubuntu boot. A Python model that merely reproduces the pseudocode would only verify its own implementation.

## 9. Facts, inferences, and open questions

| Finding | Class / confidence | Missing evidence or test |
|---|---|---|
| Main dispatcher has 71 stages and does not check their return values | H / high confidence | Table, terminator, and CALL 0x2422 verified against the PE |
| Missing TSE makes Handoff return and permits stage 70 | H / high confidence, conditional on prior services returning | JS 0x234D and table 0x13F68/70 |
| FastBoot can invoke TSE at index 7 | H / high confidence | 33CC→BE28→C474→DF2C→DFB6 |
| A BootOrder→LoadImage→StartImage path exists with no direct graphics query | H / high confidence, local scope | 2440→CB0→ABC; indirect dependencies stated explicitly |
| Skipping TSE could avoid its graphics loop and reach the loader | I / medium-high confidence | Initialization and callbacks must complete; no patch is proposed or applied |
| MsiFastBootDxe can wait for F1/F2 before returning to the DXE dispatcher | H / high confidence | Entry→C9C→31C, CMOS/console condition |
| That wait explains the current physical case | P | Actual CMOS, Setup, and console state are unknown |
| There is a fatal PEI hang caused exclusively by missing VGA | P | Not located; PEI review and notification graph are incomplete |
| An observed A1 would be exclusive proof of AMITSE | Not demonstrated | Codes are reused; sequence, timing, and attribution are needed |
| Isolated emulation can verify reaching StartImage | I / high confidence for technical feasibility | Implementing and running a contained harness remains pending |
| This physical configuration can boot without a GPU | P | Not demonstrated by static analysis or physical traces |

The resulting technical priority is to verify BDS contracts and callbacks, and determine which blocking path is executing. This phase proposes no replacement bytes, applies no patches, and does not present TSE absence as a firmware solution ready to install.

## 10. Evidence and reproduction

- [Main and secondary tables](BDS_TABLE.md).
- [Byte, hash, and coverage validation](evidence/validation.json).
- [BDS GUID and offsets](evidence/bds-guids.json), [constants/interfaces](evidence/bds-key-data.json), [TSE xrefs](evidence/bds-tse-guid-xrefs.json).
- [Ghidra exporter](scripts/ExportPhase3.java), [TE import](scripts/SeedTe.java), [PEI orchestration](scripts/analyze_early.py), [local launcher](scripts/run_ghidra.sh), [independent validator](scripts/validate_phase3.py).
- Projects: `ghidra-project/BdsArchitecture.gpr`, `EarlyDxe.gpr`, `EarlyStages.gpr`. Text evidence under `evidence/<module>/`: `functions.json`, `metadata.json`, `all-code.asm`, `*-instructions.json`, `*-cfg.json`, C and Assembly per function.
- [Primary sources and interpretation limits](sources/referencias.md).

To repeat the byte check without executing firmware:

```bash
cd .
python3 analysis/phase3/scripts/validate_phase3.py
sha256sum --check --quiet analysis/SHA256SUMS
sha256sum --check --quiet analysis/phase2/SHA256SUMS
sha256sum --check --quiet analysis/phase3/SHA256SUMS
```

Manifests from earlier phases were preserved. GUID-prefix matching in `analysis/evidence/modules.json` may list PchInitDxe and SaInitDxe together because they share `DE23ACEE`; this phase selects SaInitDxe by its full GUID ending in `DE811`, path, and hash, without modifying the earlier inventory. Hashes of the original firmware and analyzed modules remain unchanged.

Initial DXE logs retain OSGi cache errors caused by sharing the local profile across concurrent Ghidra processes. The launcher now isolates the profile per project, and DXE/PEI project exports were repeated sequentially within each project; `headless-dxe-final.stdout.txt` and `headless-pei-final.stdout.txt` document this check. Final exports are compared against the originals, without deleting the initial logs.
