# Ghidra analysis of AMITSE for booting without a GPU

MSI B365M PRO-VH MS-7C31 · BIOS E7C31IMS.110 · 26 de noviembre de 2026

## Result and scope of the conclusion

**Ghidra confirms a graphics protocol acquisition loop with no local retry limit at `AMITSE+0x4A1A0`.** When both the MSI interface protocol and GOP are missing, its failure path retries GOP acquisition after a 100 ms wait. That wait is not a timeout. If execution reaches this path and the protocols remain unavailable, it does not return.

**Seven direct calls**, a connection from Bds to the AMITSE service, and later consumers that require valid graphics pointers were identified. **Removing only the retry branch is not a headless solution:** it may turn the wait into a call through `NULL` or leave the interface partially initialized.

There is also an internal selection between a graphical interface path and a text path. Its presence does not demonstrate support for booting without a GPU: the alternate path retains call paths into graphics code, and its safety without GOP has not been tested.

**These files cannot establish whether the actual system stops before entering AMITSE, inside the loop, or in another routine.** They do establish that the AMITSE service invoked from Bds has paths to the loop. The effective boot conditions—variable values, installed protocols, callbacks, errors, and hardware—are not fully represented in this image.

## Method, tools, and preservation

The system-installed **Ghidra 12.1.2 FLATPAK**, revision `c0f584bf229fffba61b36431f3ce30c0c3e4e682`, was used. The standard launcher could not find `support/launch.properties`; its headless analyzer was started through `Utility.jar` and `ghidra.GhidraClassLoader` using Java 21. No dependencies were installed.

All projects, preferences, temporary files, and exports were created under `analysis/phase2/`. The PEs were imported with the Portable Executable loader, language `x86:LE:64:default`, ABI `windows`, and image base `0`. AMITSE, Bds, and ClickBiosUi were analyzed; MsiFastBootDxe and StatusCodeDxe were also imported to inspect their functions and references, without exporting selected decompilations in this phase.

The [ExportFirmware.java](scripts/ExportFirmware.java) script creates partial names and types in the **analysis database**, and exports references, control-flow blocks, instructions, and decompiler C. It does not write bytes to the PEs or export modified executables. Names ending in `_inferred`, along with descriptive names in this report, are analyst-assigned names, not recovered original symbols.

Automatic analysis missed some functions reached through tables. Verified entry points were added at `0x156D0`, `0x3F974`, `0x63AEC`, `0x9DA4`, `0x4124`, `0x3F480`, and `0x71B44`; after this refinement, Ghidra enumerated 1,939 functions in AMITSE. This number does not guarantee exhaustive discovery of all code.

| File | SHA-256 |
|---|---|
| Original image, 16 MiB | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| AMITSE.efi descomprimido | `2c74ddf4ff7d549aa043e0d256aa095b888802bad0c3014fd7bb2830413c1c2a` |
| Bds.efi | `d8f9c3815db61776c60cba600ed68eeb1a836bbac09edc68957ff5a09ec1bce7` |
| ClickBiosUi.efi | `ca689340ae1b705443eac346d699c9547a10b1806791c0b9693f652f816bd91b` |

AMITSE corresponds to FFS `b1da0adf-4f77-4070-a88e-bffe1c60529a`, located at `0x846700` in the original image. **Addresses in this report are RVAs within each decompressed PE**, unless explicitly stated otherwise. They cannot be added directly to the FFS offset to obtain a patch location in the compressed image.

No firmware was executed, no devices were accessed, and no UEFI/NVRAM variables were written. Some examined functions contain variable and port writes as part of the firmware; these are documented as binary instructions, not operations performed during the analysis.

## Confidence criteria

- **High:** bytes and instructions verified in the PE, Ghidra references, or an unambiguous structural match to a UEFI interface.
- **Medium:** a function or meaning inferred from callers, data, and consumers, without complete original symbols or types.
- **Undetermined:** actual server behavior, patch feasibility, or a condition that requires missing runtime state.

The exported C may include incomplete types, artificially separated stack variables, and decompiler warnings. The pseudocode below simplifies these details; the instructions and bytes in the `.asm` files are the reference evidence.

## Graphics acquisition routine

Ghidra bounds `AcquireMsiGraphics_inferred` between `0x4A1A0` and `0x4AD76`. The function initializes interface configuration tables, attempts to acquire protocols, and then configures interface variables and callbacks. Its normal return is **always zero**, via `XOR EAX,EAX` at `0x4AD67` and `RET` at `0x4AD76`.

The two Boot Services globals it uses are identified with high confidence:

| AMITSE global | Meaning | Evidence |
|---|---|---|
| `0x1394F0` | `EFI_BOOT_SERVICES *` | Initialized from `EFI_SYSTEM_TABLE+0x60` at `0x362`–`0x36C`; reassigned from the second global at `0x3A84` |
| `0x144E40` | Second global for the same service | Initialized from the SystemTable argument at `0x3A84` |
| `0x139560` | `EFI_GRAPHICS_OUTPUT_PROTOCOL *`, GOP | Output from LocateProtocol with GOP GUID; consumers use QueryMode, SetMode, and Mode |
| `0x1398C8` | Main MSI interface | LocateProtocol output with GUID `dc113a49…`; consumers call methods on this interface |
| `0x74E28D` | Transient flag during ClickBiosUi loading | Set to 1 before the load helper and to 0 afterward |

The `BootServices+0x140` and `+0xF8` offsets correspond to `LocateProtocol` and `Stall` on x64. Structures and the standard GUID were cross-checked against the copies of [UefiSpec.h](../sources/UefiSpec.h) and [GraphicsOutput.h](../sources/GraphicsOutput.h) preserved in phase 1.

### Requested GUIDs and loaded files

| Use | Full GUID | Location/evidence | Confidence |
|---|---|---|---|
| Requested standard GOP | `9042a9de-23dc-4a38-96fb-7aded080516a` | AMITSE literal `0x1227F8`, requested at `0x4AA01` | High |
| Requested main MSI interface | `dc113a49-a77e-49f9-8d09-9dbf776c6711` | AMITSE literal `0x121888`; lookups at `0x4A9D2` and `0x4AA78`; installed by ClickBiosUi | High for identity and producer; medium for descriptive name |
| MSI extension requested after the loop | `dc113a4a-a77e-49f9-8d09-9dbf776c6700` | Constructed on the stack at `0x4AA8A`–`0x4AADF`; lookup at `0x4AAEC`; ClickBiosUiEx literal at `0x2E0` | High |
| ClickBiosUi FFS file, not a protocol GUID | `70718a53-e05e-41a4-8420-378bea75951f` | AMITSE literal `0x122808`; load argument at `0x4AA55` | High |
| ClickBiosUiEx FFS file, not a protocol GUID | `b232ade2-2b22-4fc1-a726-73752d38c76d` | AMITSE literal `0x122818`; loaded at `0x4AB0A` | High |

At `0x4A9B5`, a callback interface with GUID `4f65aa53-2532-45d0-a6cd-2930c042eb7f`, stored at `0x115EA0`, is **installed** rather than requested. File, protocol, and variable namespace GUIDs serve different purposes and are not treated as interchangeable.

Literal occurrences in extracted modules are listed in [protocol-guid-literals.json](evidence/protocol-guid-literals.json). The extension GUID is constructed on the stack inside AMITSE, so its absence as a contiguous literal in that PE does not contradict the decompilation.

### Assembly decisivo

```asm
; AMITSE: skip acquisition if the MSI interface is already in memory
0004A96D  CMP  qword ptr [0x1398C8],RBP    ; RBP = 0
0004A974  JNZ  0x4AB0F

; Initial lookup of the MSI protocol
0004A9C9  LEA  RCX,[0x121888]
0004A9D2  CALL qword ptr [RAX+0x140]      ; LocateProtocol
0004A9D8  CMP  RAX,RBP
0004A9DB  JGE  0x4AA8A                   ; status without error bit

; Retry
0004A9E1  CMP  qword ptr [0x139560],RBP
0004A9E8  JNZ  0x4AA3B
0004A9F8  LEA  RCX,[0x1227F8]            ; GUID GOP
0004AA01  CALL qword ptr [RAX+0x140]
0004AA0A  CMP  RAX,RBP
0004AA0D  JZ   0x4AA32
0004AA0F  MOV  EDX,0x80
0004AA14  MOV  AL,0xA1
0004AA16  OUT  DX,AL
0004AA1E  MOV  ECX,0x186A0               ; 100000 microseconds
0004AA23  CALL qword ptr [RDX+0xF8]      ; Stall
0004AA29  MOV  qword ptr [0x139560],RBP
0004AA30  JMP  0x4AA81

0004AA32  CMP  qword ptr [0x139560],RBP
0004AA39  JZ   0x4AA8A

; With GOP, load ClickBiosUi and look up the MSI interface again
0004AA48  MOV  byte ptr [0x74E28D],0x1
0004AA55  CALL 0x49FE8
0004AA71  MOV  byte ptr [0x74E28D],BPL
0004AA78  CALL qword ptr [RAX+0x140]
0004AA7E  MOV  RBX,RAX
0004AA81  CMP  RBX,RBP
0004AA84  JNZ  0x4A9E1                  ; bytes 0F 85 57 FF FF FF
```

On the no-GOP path, the error status is preserved in RBX from `0x4AA07`. The Stall call may change RAX, but that does not turn the failure into success: the backward-branch test uses **RBX**. High confidence.

Code `0xA1` is a write to POST port `0x80`. **It is not a hardware reading and is not equated with the VGA LED.**

### Reconstructed C pseudocode

```c
if (msi_ui == NULL) {
    install_ui_callback_protocol();
    status = LocateProtocol(MSI_UI_GUID, &msi_ui);
    if (EFI_ERROR(status)) {
        do {
            if (gop == NULL) {
                status = LocateProtocol(GOP_GUID, &gop);
                if (status != EFI_SUCCESS) {
                    out8(0x80, 0xA1);
                    Stall(100000);
                    gop = NULL;
                    goto test_retry;
                }
                if (gop == NULL)
                    break;  /* anomalous success without a valid interface */
            }
            loading_ui = 1;
            LoadFirmwareFile(CLICKBIOSUI_FILE_GUID);
            loading_ui = 0;
            status = LocateProtocol(MSI_UI_GUID, &msi_ui);
        test_retry:
            ;
        } while (status != EFI_SUCCESS);
    }
    if (EFI_ERROR(LocateProtocol(MSI_UI_EX_GUID, &extension)))
        LoadFirmwareFile(CLICKBIOSUIEX_FILE_GUID);
}
configure_ui_variables_and_callbacks();
return EFI_SUCCESS;
```

The complete reconstruction with addresses is in [graphics_retry_reconstructed.c](graphics_retry_reconstructed.c); the C produced directly by Ghidra is in [0004a1a0.c](evidence/AMITSE.efi/0004a1a0.c).

### Loop graph

```mermaid
flowchart TD
    A["4A96D: MSI interface already exists"] -->|yes| Z["4AB0F: final configuration"]
    A -->|no| B["4A9D2: LocateProtocol MSI UI"]
    B -->|no error| X["4AA8A: optional MSI extension"]
    B -->|error| C["4A9E1: cached GOP exists"]
    C -->|yes| F["4AA3B: load ClickBiosUi"]
    C -->|no| D["4AA01: LocateProtocol GOP"]
    D -->|failure| E["OUT A1; Stall 100 ms; GOP = NULL"]
    D -->|success and valid pointer| F
    D -->|anomalous success and NULL| X
    F --> G["4AA78: LocateProtocol MSI UI"]
    G --> H["4AA81: status equals zero"]
    E --> H
    H -->|no| C
    H -->|yes| X
    X --> Z
```

The exported CFG contains the blocks and their actual destinations in [graphics-retry-cfg.json](evidence/graphics-retry-cfg.json). The diagram combines the status and pointer checks at `0x4AA32`; the JSON preserves them as separate blocks.

## Exits, timeouts, and alternatives

| Case | Static behavior | Confidence |
|---|---|---|
| `msi_ui != NULL` on entry | Branches to `0x4AB0F`; skips acquisition and extension lookup | High |
| Initial MSI lookup returns a status with no error bit | Branches to `0x4AA8A`; initial check uses sign, not strict equality to zero | High |
| GOP is available and ClickBiosUi publishes the MSI interface | MSI lookup returns zero and exits the loop | High |
| GOP remains unavailable | Repeats lookup, emits A1, and waits 100 ms; no local counter or deadline | High, conditional on reaching the path |
| GOP is available but ClickBiosUi does not publish the MSI interface | Repeats load/lookup; no overall loop deadline is visible | High |
| LocateProtocol returns success but GOP is `NULL` | Exceptional exit at `0x4AA39`; violates the expectation of a valid interface and is not a usable headless alternative | High for the branch; not demonstrated as viable solution |
| MSI extension is not found after the loop | Tries to load ClickBiosUiEx once; does not repeat the same lookup in another local loop | High |
| External boot timeout, events, or watchdog | No evidence they can release this routine from the wait; external effects such as a reset may exist | Undetermined |

Helper `0x49FE8` loads a firmware file through `LoadImage` at `0x4A153` and `StartImage` at `0x4A16A`. The loop **ignores its return status** and looks up the protocol again. A failed load does not cause `0x4A1A0` to return an error.

ClickBiosUi has its own GOP check: entry `0x18DD0` → initializer `0x197C0` → LocateProtocol at `0x1984A`. On failure, it emits `0x41`, waits 1.5 seconds, and returns an error without installing the main MSI interface. Installation occurs later, at `0x19C8D`. This explains why explicitly loading it does not resolve the lack of a GOP provider. High confidence; see the [ClickBiosUi decompilation](evidence/ClickBiosUi.efi/000197c0.c).

## Callers and cross-references

The seven `CALL 0x4A1A0` instructions match between Ghidra and the independent disassembly from phase 1. They are preserved in [callers-4a1a0.json](evidence/callers-4a1a0.json).

| Function containing the call | CALL address | Verified condition/context | Confidence |
|---|---|---|---|
| `0xEF44` | `0xFC0A` | Boot option load attempt path; this acquisition is selected when `byte[0x13955C] == 0`, with `0x546BC` used in the other branch | High for call/condition; medium for the full function |
| `0x127CC` | `0x12A1F` | Called when `byte[0x13955E] != 0`; the main service uses it on a password-check path | High for call/flag; medium for functional name |
| `0x156D0` | `0x15764` | After a successful protocol lookup and when `byte[0x13955E] != 0`; data reference to this function at `0x1164D8` | High |
| `0x3F974` | `0x3FAA3` | Graphical Setup interface path, before building/using the MSI environment | High for call; medium for function name |
| `0x63AEC` | `0x63B15` | If the EnterMFlashMode check is not 1; sets `byte[0x13955E] = 1`; table reference at `0x1163C0` | High |
| `0x7CC1C` | `0x7CCD7` | Initialization guarded by one-time flag `0x74B660`; its address is installed in an interface at `0x132ED0` from `0x7D68C` | High |
| `0x80444` | `0x8052A` | Thermal warning path, conditioned on a parameter and Setup configuration; then uses GOP | High for call; medium for interpretation of the warning |

The Setup byte used by the initial condition at `0x80444` corresponds to `Setup+0x1362`, identified by IFR as **CPU Over Temperature Alert**. This caller therefore demonstrates a GOP pointer safety requirement, but **is not presented as a path that necessarily runs when a GPU is removed**.

Routine `0x546BC`, selected as the alternative at `0xFC11`, also uses GOP when available and works with an image buffer. There is no evidence to call it “headless boot” or assign it the function of a text console.

### Callback tables

The table starting at `0x116120` groups functions under identifiers such as `0xFFFF0005`, `0xFFFF0010`, and `0xFFFF001B`. `0x4124` locates the group and `0x41A0` calls its functions indirectly. This explains some data references that do not appear as a sequence of direct CALL instructions.

Initializer `0x3A84` runs group `0xFFFF0005` at `0x3C5F`. That group contains pointer `0x1161F0 → 0x3F480`, which sets `byte[0x13955E] = 1`. **This is an internal graphics selection flag, not an IFR/NVRAM variable identified as Headless Mode.** Confidence is high for the write and medium for its interpretation as graphics selection, supported by the following branch.

The main service branch at `0xA802`–`0xA81C` checks this byte:

```asm
0000A802  CMP byte ptr [0x13955E],R12B     ; R12B = 0
0000A809  JZ  0xA817
0000A810  CALL 0x3F974                    ; MSI graphics path
0000A815  JMP 0xA821
0000A81C  CALL 0x15064                    ; alternate path
```

Interpreting the second path as a text interface has medium confidence. It does not mean that all console devices are absent. In addition, the direct call graph contains `0x15064 → 0x25AA0 → 0x4E15C → 0x80444`, which may request graphics again under its own conditions.

## Relationship between Bds, AMITSE entry, and the loop

Three milestones must be distinguished: loading/initializing AMITSE, invoking its service from Bds, and reaching the graphics routine.

1. **PE entry:** `AMITSE+0x300` initializes the environment at `0x34C` and calls `0x3A84`.
2. **Service publication:** `0x3A84` calls `0x9C04`, which publishes protocol `8a91b1e1-56c7-4adc-abeb-1c2ca1729eff`. The interface is at `AMITSE+0x125950`, and its first pointer is `0x9DA4`.
3. **Bds handoff:** its function table contains `Bds+0x13F68 → 0x22A0`, associated with label `HandoffToTse`. This function requests the same GUID at `Bds+0x2344` and, if found, calls the interface's first method at `Bds+0x2354`.
4. **Main service:** `AMITSE+0x9DA4` selects among boot options, password checking, entering Setup, and other paths. It calls `0x127CC` at `0xA422` and `0x3F974` at `0xA810`; both functions can reach `0x4A1A0`.

The pointer at `AMITSE+0x125950` and matching GUID provide high confidence in the relationship between modules, **if Bds finds the service published by this AMITSE**. Another implementation of the same protocol or an initialization failure would change the result.

```text
Bds dispatcher 0x235C
  └─ table 0x13F68 → HandoffToTse 0x22A0
       └─ LocateProtocol(8a91b1e1-56c7-4adc-abeb-1c2ca1729eff)
            └─ CALL [Interface] en Bds+0x2354
                 └─ AMITSE interface 0x125950 → service 0x9DA4
                      ├─ CALL 0x127CC en 0xA422
                      │    └─ CALL 0x4A1A0 at 0x12A1F, if graphics flag is set
                      └─ CALL 0x3F974 at 0xA810, if entering graphical Setup
                           └─ CALL 0x4A1A0 en 0x3FAA3
```

The service's password check queries `Setup+0x120A`, which IFR identifies as **Password Check**. Setup selection also depends on other state, including `PostMsgF1key` and internal flag `0x13955C`. No evidence shows that a VGA error sets them in a particular way.

**The direct CALL graph from PE entry `0x300` does not reach the loop on its own.** The published interface link and callback tables are needed to understand how it is invoked. This prevents confusing module startup with an unconditional call to graphics initialization.

The next entry in the Bds table is `0x13F70 → 0x2440`, labeled `ReadBootOptionAndBoot`. The C for `0x2440` enumerates BootOrder and Boot#### options. It is a structural alternative after the handoff, not proof that skipping AMITSE is safe.

### What can be established about the actual system

| Claim | Result |
|---|---|
| The wait mechanism is inside AMITSE | Confirmed, high confidence |
| Bds has a path that invokes this AMITSE's service | Confirmed conditionally on protocol resolution, high confidence |
| Main service paths reach the loop | Confirmed, high confidence |
| Every boot without a GPU must execute that loop | Not established |
| The observed server reached AMITSE | Undetermined by static analysis |
| The VGA LED distinguishes a halt before or after AMITSE | No; no exclusive relationship between the LED and an execution point was recovered |

The loop's A1, ClickBiosUi's 41, and MsiFastBootDxe's F1 prompt are **distinct markers**. No physical capture of any of them is available, and no port reads, traces, or boot tests were performed in this phase.

## Consequences of continuing without graphics protocols

At least two concrete failure paths mean a local bypass cannot be considered sufficient:

**GOP use without complete protection.** At `0x80444`, after calling the acquisition routine at `0x8052A`, GOP is checked to read the mode, but the later QueryMode call is outside that guard:

```asm
0008052F  MOV R11,qword ptr [0x139560]
00080536  CMP R11,R14                     ; R14 = 0
00080539  JZ  0x80543
; read the mode only if GOP is available
00080553  MOV EDX,R12D
00080556  MOV RCX,R11
00080559  CALL qword ptr [R11]            ; requires valid GOP
```

If `0x4A1A0` is forced to return with `gop == NULL` and this path executes, the call has no valid table. Under UEFI, this may cause an exception, a halt, or behavior dependent on handlers and memory mapping. The invalid access is demonstrable; its exact physical manifestation is not.

**MSI interface use.** Graphical path `0x3F974` calls the method at offset `0x110` from the global MSI interface pointer:

```asm
0003FF89  MOV RAX,qword ptr [0x1398C8]
...
0003FFA9  CALL qword ptr [RAX+0x110]
```

There is no local `NULL` guard between that load and the call. Obtaining GOP does not provide this private interface. Similarly, forcing the “interface already initialized” check without creating the interface leaves invalid consumers. High confidence.

The acquisition routine also configures interface variables and registers callbacks before returning. An early exit that removes its entire body would skip those initializations too. A correct headless design would therefore need to avoid or adapt presentation functions, propagate a no-console state, and verify password, error, boot manager, and callback paths. Returning EFI_SUCCESS alone is not enough.

## Patch points identified; no changes applied

Confidence in this table refers to **identifying the point and its local effect**. Feasibility as a headless solution remains unproven. No replacement bytes, patch scripts, or modified images were produced.

| Point | Original instruction/data | Possible conceptual goal | Consequences and assessment |
|---|---|---|---|
| AMITSE `0x4AA84` | `0F 85 57 FF FF FF`, `JNZ 0x4A9E1` | Add a bounded exit on acquisition failure | High local confidence. Requires an error return and caller handling; skipping only the branch allows execution to continue with null pointers |
| AMITSE `0x4A974` | `JNZ 0x4AB0F` after checking the MSI interface | Skip acquisition | High local confidence. Forcing this path does not create the interface or GOP; consumer risks are demonstrated |
| AMITSE `0x3FAA3`, `0x12A1F`, `0x63B15`, etc. | CALL to `0x4A1A0` | Avoid presentation when no console is available | High confidence in all seven addresses. Each caller's later use needs analysis; suppressing a CALL does not remove those dependencies |
| AMITSE `0xA809` and selection at `0xA810`/`0xA81C` | Branch on `byte[0x13955E]` | Select an alternate interface path | High confidence in the branch; medium in the text-path interpretation. Does not guarantee graphics are absent from callbacks or alerts |
| AMITSE `0x3F489` | Write 1 to `0x13955E` during initialization group | Change the initial interface policy | High local confidence. This is internal RAM state; other paths write the flag again. It is not a UEFI offset for configuring Headless |
| Bds `0x13F68` and function `0x22A0` | HandoffToTse pointer; service lookup and call at `0x2344`/`0x2354` | Skip TSE handoff and study the next boot manager | High structural confidence. The next method `0x2440` consumes BootOrder, but full equivalence with AMITSE—including special flows and callbacks—is not established |
| ClickBiosUi `0x19856` | Success/failure branch after GOP LocateProtocol | Force UI initialization without GOP | High local confidence, low feasibility: skipping this check does not implement QueryMode, SetMode, Blt, or the required mode information |

None is selected as a recommended patch. The candidates with the most architectural interest are **before entering graphical presentation**, with an explicit no-console policy. Candidates that merely force success have the clearest conflicts with the examined consumers.

## Findings matrix

| ID | Finding | Confidence | Main evidence |
|---|---|---|---|
| G01 | Local loop with no retry limit; 100 ms wait | High | `0x4A9E1`–`0x4AA84`, CFG, and Assembly |
| G02 | Exact GUIDs for GOP, MSI interface, and extension | High | Literals, stack construction, and LocateProtocol calls |
| G03 | ClickBiosUi also requires GOP when explicitly started | High | `ClickBiosUi+0x1984A` and error return |
| G04 | Seven direct CALLs to the initializer | High | Ghidra Xrefs and independent match with objdump |
| G05 | Bds handoff → TSE protocol → `AMITSE+0x9DA4` | High, conditional on interface being found | Shared GUID, interface `0x125950`, Bds `0x2354` |
| G06 | Internal selection of graphical/alternate interface | High for branch; medium for text semantics | `0xA802`–`0xA81C`, initialization table |
| G07 | A local bypass may leave invalid GOP/MSI calls | High, conditional on those consumers | `0x80559`, `0x3FFA9` |
| G08 | Some boot paths do not immediately enter graphical Setup | High for structure; execution undetermined | Service `0x9DA4` and its conditions |
| G09 | The observed failure occurs exactly in the loop | Undetermined | Runtime evidence from the server is missing |
| G10 | A proposed patch point would allow booting without a GPU | Undetermined | No variant was modified or run |

## Artifacts and reproduction

The projects can be opened in Ghidra:

- FirmwarePhase2.gpr (`ghidra-project/FirmwarePhase2.gpr`, an artifact in the complete local archive): AMITSE with annotations and partial types.
- SupportPhase2.gpr (`ghidra-project/SupportPhase2.gpr`, an artifact in the complete local archive): Bds, ClickBiosUi, and supporting modules.

Each `.gpr` file requires its adjacent `.rep` directory. The projects contain analysis databases; the original PE files remain in the previous phase's extractions.

| Artifact | Contents |
|---|---|
| [ExportFirmware.java](scripts/ExportFirmware.java) | Ghidra script for functions, references, Assembly, C, and CFG |
| [run_ghidra.sh](scripts/run_ghidra.sh) | Headless launch using the discovered installation; isolated configuration |
| [validate_phase2.py](scripts/validate_phase2.py) | Checks bytes against PE sections, hashes, and the seven calls |
| [validation.json](evidence/validation.json) | Validation result and call paths |
| [AMITSE metadata](evidence/AMITSE.efi/metadata.json) | Exported functions and incoming references |
| [AMITSE global-xrefs](evidence/AMITSE.efi/global-xrefs.json) | References to pointers, GUIDs, and flags |
| [0004a1a0.asm](evidence/AMITSE.efi/0004a1a0.asm) | Complete routine with original bytes |
| [0004a1a0.c](evidence/AMITSE.efi/0004a1a0.c) | Original Ghidra decompiler output |
| [00009da4.c](evidence/AMITSE.efi/00009da4.c) | TSE service invoked from Bds |
| [0003f974.c](evidence/AMITSE.efi/0003f974.c) | Graphical Setup path |
| [00080444.c](evidence/AMITSE.efi/00080444.c) | Consumer with an incompletely guarded GOP call |
| [Bds 000022a0.c](evidence/Bds.efi/000022a0.c) | TSE service handoff and resolution |
| [Bds 00002440.c](evidence/Bds.efi/00002440.c) | Later method that traverses BootOrder |

The 7,327 exported instruction records from AMITSE, 333 from Bds, and 230 from ClickBiosUi were checked against the original bytes in their PE sections. Some records refer to the same function exported in different queries; these totals are not presented as counts of unique firmware instructions. No decompilation failures occurred in the exported functions. Logs record PE alignment warnings and GIF detector errors on resources; those resources were not used to infer control flow.

To re-export the final AMITSE analysis without reimporting the PE:

```bash
bash analysis/phase2/scripts/run_ghidra.sh \
  analysis/phase2/ghidra-project FirmwarePhase2 \
  -process AMITSE.efi -noanalysis \
  -scriptPath analysis/phase2/scripts \
  -postScript ExportFirmware.java \
  analysis/phase2/evidence \
  9da4,4124,3f480,71b44,7d68c,41a0,7a88,9c04,6f938,b64,62650,3f6ec,490c \
  1163c0,1164d8,13be00,13999f,13999c,13999d,13955d,125950,ea358,116120,115898
python3 analysis/phase2/scripts/validate_phase2.py
```

The script modifies only the analysis database and its exports. If Ghidra is installed elsewhere, set `JACO_GHIDRA_DIR` to that path. None of the extracted PEs should be executed.

The initial import, automatic analysis, and refinement runs are recorded in `evidence/headless-*.stdout.txt` and `evidence/ghidra-*.log`. The SHA256SUMS manifest (`SHA256SUMS`, an artifact in the complete local archive) identifies the final delivered state and is verified from the workspace root with `sha256sum -c analysis/phase2/SHA256SUMS`. It excludes temporary files and the Ghidra cache.
