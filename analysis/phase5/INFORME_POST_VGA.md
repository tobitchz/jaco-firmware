# Phase 5 · POST without a GPU on the MSI B365M PRO-VH

**`ConSplitter.efi` is the first candidate to check on the board.** In BIOS versions .110 and .160, this driver registers a notification for the protocol BDS installs when connecting console output. Its callback probes PCI devices, reads a one-byte flag named `PlatformVga`, and, if the byte used for its decision is zero, may enter a periodic alarm with no local output. This path could explain a halt before the final handoff to AMITSE. An observation tying the board to this path is still missing. [Assembly .110](evidence/console-110.asm) · [Assembly .160](evidence/console-160.asm)

## Observations on the board

The operator updated the MS-7C31 to E7C31IMS.160 and obtained POST with the discrete GPU. After removing it, with the i5-9400F, they reported POST failure in both CSM and pure UEFI modes, a steady VGA LED, and no response to ping or SSH. **ARP still needs specific confirmation.** No POST-code sequence, beep log, bootloader entry point, or kernel log was captured for that attempt. The manual associates the VGA LED with a GPU detection or operation failure. The LED alone does not identify the last code that ran. [MSI manual, p. 13](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf#page=13)

## Materials and project status

The complete investigation resides in the workspace. The selected Git copy is in `github-ready/`. At the start, `main` was clean and matched `origin/main` and the commit returned by GitHub. The phase 4 inventory and extraction, phase 3 BDS graph, and AMITSE analysis were reused. All five historical manifests passed verification. This phase adds a comparison of dispatch dependencies (DEPEX), the BDS–ConSplitter–StatusCode chain, and a new Setup extraction for both versions. [Starting commit](https://github.com/tobitchz/jaco-firmware/commit/c26f8c776c6b988425d85991ea98f910e2241d86) · [Previous complete inventory](../phase4/INVENTARIO_MODULOS.md)

| BIOS | Bytes | Image SHA-256 | FFS files, including padding | Extracted executables |
|---|---:|---|---:|---:|
| E7C31IMS.110 | 16.777.216 | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` | 447 | 344 |
| E7C31IMS.160 | 16.777.216 | `5a5d8fd3f437086a91e48efda93ccbf68155d3fe01023c9522d69007c2ac1afd` | 452 | 350 |

The official .160 ZIP preserved after phase 4 was read again. Its SHA-256 is `3c7768805fd7d1a670285ef4f6a3082d7033dbc0f1187e1bdbce7a979e2fd49a`, matching the value published by MSI and recorded in phase 4; its `7C31v160/E7C31IMS.160` member reproduces the hash of the analyzed image. The local .110 image's integrity was verified. The installed version is as reported by the operator. [Provenance recorded in phase 4](../phase4/sources/official-provenance.json) · [Official .160 package](https://download.msi.com/bos_exe/mb/7C31v16.zip)

## Facts established from the binary

### From BDS to the console alarm

The addresses below are **RVAs within the PE in the corresponding column**. SPI offsets for each FFS container and executable hashes are in the inventory. The GUID match was checked in the operands of both images. [Inventory by GUID](evidence/pei-dxe.tsv) · [Dispatcher tables](../phase4/BDS_COMPARADO.md)

| Step | .110 | .160 |
|---|---:|---:|
| `Bds`, etapa 13, `InstallConOutStartedProtocol` | `0x19D8` | `0x19FC` |
| BDS helper that may install the protocol | `0x1948` | `0x196C` |
| GUID literal in BDS / ConSplitter | `0x14210 / 0x5BC8` | `0x15C70 / 0x5B08` |
| ConSplitter gets callback address and calls registration helper | `0xFED / 0x1026` | `0x1055 / 0x108E` |
| Callback entry / `PlatformVga` UTF-16 literal | `0x79C / 0x5D58` | `0x918 / 0x5C98` |
| Load “local console not detected” code / report call | `0x9FC / 0xA06` | `0xA1A / 0xA24` |
| Final decision / jump that repeats the alarm | `0xAB9 / 0xAE5 → 0xAC0` | `0xB20 / 0xB4C → 0xB27` |
| Branch that continues and closes the event | `0xAE7` | `0xB4E` |

**Registration and handoff, high confidence.** `Bds.efi` (FFS `8f4b8f82-9b91-4028-86e6-f4db7d4c1dff`) and `ConSplitter.efi` (FFS `628a497d-2bf6-4264-8741-069dbd3399d6`) share GUID `ef9a3971-c1a0-4a93-bd40-5aa165f2dc3a`. In .160, the ConSplitter helper uses `CreateEvent` at `0x4DD3`, type `0x200`, and TPL 8, then `RegisterProtocolNotify` at `0x4DED`. At index 13, if querying the global `ConOutDev` variable returns `EFI_NOT_FOUND`, BDS returns. Otherwise, it attempts to install the protocol when `LocateProtocol` returns an error. There is another opportunity in `InitConVars`, index 22 in .110 and 23 in .160, which calls the same helper with a null name and skips that query. Registration and actual event delivery during the failed attempt remain unconfirmed. [Assembly .110](evidence/console-110.asm) · [Assembly .160](evidence/console-160.asm) · [UEFI event and protocol services](https://uefi.org/specs/UEFI/2.10_A/07_Services_Boot_Services.html)

**Detection, high confidence.** In .160, `0x918` calls `0x754`. The helper probes functions at `00:01`, checks `00:02.0`, and iterates over 24 entries: eight functions for each of devices `00:1C`, `00:1D`, and `00:1B`. The scanner at `0x6DC` compares the masked class code with `0x03000000` (VGA) and `0x06040000` (PCI bridge); for the bridge it reads the secondary bus at PCI offset `0x19`. This describes a specific search whose results depend on topology. .110 already performed the probe. .160 separated part of the calculation and added explicit handling for an ID of `0xFFFFFFFF` at `00:02.0`. The final alarm branch remains. [Assembly .110](evidence/console-110.asm) · [Assembly .160](evidence/console-160.asm)

**State, high confidence.** The variable is named `PlatformVga` and uses GUID `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9`. It shares the `Setup` namespace, but firmware queries it by its own name and requests **one byte**. The .160 helper reads the value, preserves a previous nonzero value or incorporates the PCI detection result, and attempts to save it. The callback reads it again at `0x9BB`, with the local byte initialized to zero. It walks a handle list and tests **Device Path** (`09576e91-6d3f-11d2-8e39-00a0c969723b`, `0x9DE`). The result of that test and console state contribute to the diagnosis. The final alarm condition uses the local byte. The variable operation results do not guarantee that the requested data was read or saved. Its actual value during the test is unknown. [Assembly .160](evidence/console-160.asm) · [Device Path definition](https://raw.githubusercontent.com/tianocore/edk2/master/MdePkg/Include/Protocol/DevicePath.h)

Pseudocode for the .160 decision, assuming intermediate calls return. Local names describe the observed behavior.

```c
update_PlatformVga_from_PCI();                    // 0x754
uint8_t vga = 0;
read_PlatformVga(&vga);                           // 0x9BB
status = last_status_after_handle_walk();         // HandleProtocol if nodes exist
if (estado_consola == 0 || EFI_ERROR(status) || vga == 0) {
    report(0x80000002, 0x01030003);               // 0xA24
    pci_diagnostics_and_conditional_alarm();
}
bool repetir = (vga == 0);                        // 0xAD5–0xAE3
try_to_save_PlatformVga_as_zero();                // 0xB13–0xB1B
if (repetir) {
    for (;;) { demora(); tono_largo(); dos_tonos_cortos(); }
}
install_console_interfaces_and_close_event();    // 0xB4E–0xB93
```

In the outer loop, `0xB4C` jumps unconditionally to `0xB27`. Counter `0x927C0` limits an internal delay. The two tone routines use ports `0x43`, `0x42`, and `0x61`, with I/O delays at `0xEB`. The outer loop does not reread PCI, GOP, or the status byte. In the continuing branch, the call at `0xB83` attempts to publish the Simple Text Output interface, among others. No LED transition was directly observed in these blocks. [Assembly .160](evidence/console-160.asm)

### Interpreting a future POST capture

`StatusCodeDxe.efi` (FFS `61422d26-81ec-47ff-b6cf-939eaee73fba`) contains a progress table and an error table. Pointers, entries, and the `OUT 0x80, AL` instruction were verified in both BIOS versions. In .160, the emitter may locate status protocol `d2b2b828-0826-48a7-b3df-983c006024f0`. Report delivery, port routing, and instrument availability determine what can be observed. [Verified records and file offsets](evidence/summary.json) · [PI status codes](https://raw.githubusercontent.com/tianocore/edk2/master/MdePkg/Include/Pi/PiStatusCode.h) · [Status protocol](https://raw.githubusercontent.com/tianocore/edk2/master/MdePkg/Include/Protocol/StatusCode.h)

| PI type and value | POST byte | Entry RVA .110 / .160 | Diagnostic interpretation |
|---|---:|---|---|
| Progress `0x01030000` | `0x97` | `0x4708 / 0x4738` | Local console initialization. BDS requests this report at index 8. |
| Error `0x01030003` | `0xD6` | `0x4840 / 0x4870` | Local console not detected. ConSplitter requests this report before deciding whether to repeat the alarm. |
| Error `0x01010003` | `0xD7` | `0x4848 / 0x4878` | Keyboard not detected. |
| Progress `0x02080001` | `0xA1` | `0x4748 / 0x4778` | ATA/ATAPI reset. AMITSE also writes `0xA1` directly during its graphics retry. |

**Testable prediction.** In paired captures with and without a GPU, a `0xD6` followed by persistent groups of one long and two short tones from the onboard speaker would strengthen the ConSplitter hypothesis. A connected speaker and valid acquisition are needed to interpret the absence of these signals. A lone `0xD6` is consistent with continuing when `vga` is nonzero. A lone `0xA1` is consistent with at least the two sources listed above. For the AMITSE hypothesis, repeated events spaced consistently with its `Stall(100000 µs)` are relevant. The VGA LED and lack of network response provide less localization. [Earlier MS-7C31 capture analysis](../phase3/INFORME_FASE3_BDS.md) · [AMITSE loop in both BIOS versions](../phase4/INFORME_COMPARATIVO.md)

### PEI and DXE comparison

Files were paired by full GUID and volume. Each FFS hash was checked directly against its SPI interval, and each PE/TE hash against the extracted file. DEPEX sections were read from the images, including sections compressed with LZMA. Executable comparison uses the full file contents. Matching DEPEX proves only that the dispatch expressions are identical. [Tabulated inventory](evidence/pei-dxe.tsv) · [Expressions, location, bytes, and per-file hashes](evidence/dispatch-files.json)

| FFS type | .110 → .160 | Identical / different executables in pairs | Added | DEPEX of paired files |
|---|---:|---:|---:|---|
| PEIM `0x06` | 59 → 60 | 4 / 55 | 1 | 57 identical, 2 changed |
| DRIVER `0x07` | 216 → 220 | 86 / 129 (1 pair without PE/TE) | 4 | 165 identical, 8 changed, 42 without a section, 1 identical container with inner content not decoded by this tool |

The PEI and DXE cores changed hashes and are counted separately. The DRIVER pair without PE/TE is identified by GUID `a0327fe0-1fda-4e5b-905d-b510c45a61d0`. The EFI type 1 compression case is `DEB917C0.efi`: both the FFS and its PE extracted by 7z are identical. The table subsets cover the listed types. The general inventory also includes applications, MM, and other types. [Quantitative summary](evidence/summary.json) · [General inventory](../phase4/INVENTARIO_MODULOS.md)

- In .160, `PlatformInitPreMem` (`eeee611d-f78f-4fb9-b868-55907f169280`, SPI `0xF898F0 → 0xF8C2A8`) and `NvramPei` (`838dcf34-907b-4d55-9a4b-a0ef7167b5f4`, `0xF1B498 → 0xF1BC58`) add an `AND` with `2ab86ef5-ecb5-4134-b556-3854ca1fe1b4`. This is the variable read PPI. The new PEIM is `TCMPEI`. None of these changes establishes a graphics dependency. [PEI expressions](evidence/dispatch-files.json) · [PPI definition](https://raw.githubusercontent.com/tianocore/edk2/master/MdePkg/Include/Ppi/ReadOnlyVariable2.h) · [PEI dispatch](https://uefi.org/specs/PI/1.8/V1_PEI_Foundation.html)
- `Bds` retains requirement `13a3f0f6-264a-3ef0-f2e0-dec512342f34` and adds `1e5668e2-8481-11d4-bcf1-0080c73c8881` (Variable Architectural Protocol). `ConSplitter` has no explicit DXE_DEPEX section in either image. At runtime it depends on services and notifications. `MsiFastBootDxe` retains its DEPEX, which includes Simple Text Output and PCI I/O. [DXE expressions](evidence/dispatch-files.json) · [Variable Architectural Protocol](https://raw.githubusercontent.com/tianocore/edk2/master/MdePkg/Include/Protocol/Variable.h)

### Forms, variables, and visibility

The IFR was extracted again from both `Setup.efi` files with Universal IFR Extractor. The complete text files match the historical extractions by SHA-256. Labels, help text, options, and variable-store names were searched across all decoded HII modules for the 4,797 and 4,866 questions. An additional HII string search recovered seven AMITSE messages involving F1 in each version, including settings reset, power, and M.2. No question was found to ignore VGA/POST errors, enable headless operation, or explicitly enable the serial console. No `PlatformVga` VarStore was found in the decoded forms. Dynamic forms or policies without text may exist. [Questions, conditions, and messages in .110](evidence/ifr-110.json) · [Evidence for .160](evidence/ifr-160.json)

| Question | Offset in `Setup`, .110 → .160 | Visibility or function evidence |
|---|---|---|
| `VGA Support` | `0x1008 → 0x100E` | Auto / EFI Driver. Suppressed when Fast Boot is zero, and in another scope with constant 1. |
| `Redirection Support` | `0x100B → 0x1011` | Disabled / Enabled, explicit default 0. Suppressed when Fast Boot is 0. Help text mentions only redirection. Its consumer remains to be established. |
| `Port 80h Redirection` | `0x9BC → 0x9C1` | LPC / PCIe selection for diagnostic port cycles. |
| `GOP Output Select` | `0x1210 → 0x1219` | Eight variants under `SUPPRESS_IF TRUE`, plus conditions on the number of outputs. |
| `Intel Graphics Pei Display Peim` | `0x7F3 → 0x7F7` | `SUPPRESS_IF TRUE`. |
| `Initiate Graphic Adapter` | `0x8B3 → 0x8B7` | Decoded options are PEG and IGD. |
| `POST Beep` | `0x14AF → 0x14BC` | The question was found. A link between this byte and the ConSplitter alarm is missing. |

For example, in .160 `Redirection Support` is question `0xC5C`, with an opcode at file offset `0x6892F` in `Setup.efi`, VarStore `Setup` ID 1, GUID `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9`, and a reference to Fast Boot question `0xC55`. The file offset, question ID, and offset within `Setup` identify different things. Overall visibility also depends on how the form is reached. [IFR record for .160](evidence/ifr-160.json)

## Inferences and open questions

| Candidate | Established fact | Confidence in its relation to the test |
|---|---|---|
| ConSplitter, BDS output notification | Non-returning alarm conditioned on the VGA detection byte in both BIOS versions. May precede the final handoff and BootOrder. | **Leading candidate, medium confidence in physical attribution.** Fits the GPU-present control, both boot modes, and the reported processor. Trace and actual state are missing. |
| AMITSE | In .160, if GOP is absent and internal state is 4, it emits `0xA1`, stalls, and retries. In other states it may return `EFI_NOT_READY`. FastBootHook, index 7, may enter TSE before the regular console stage. | Open alternative. The existence of the ConSplitter callback does not prove it always runs first. |
| MsiFastBootDxe | Waits for F1/F2 under console and CMOS marker conditions. | Conditional alternative. Evidence of the marker during this boot is missing. |
| PEI, System Agent, or other DXE callbacks | Binary and dispatch changes exist. The prior phase identified paths that skip part of IGD initialization when the device is absent. | Failure stage remains open. A specific link between an early wait, the LED GPIO, and GPU absence is missing. |

The experiment rules out **updating to .160 alone** as a solution to the tested case. The POST-code sequence and presence or absence of the repeated alarm would better distinguish the paths. Separately confirming ARP would complete the network record. Even a negative ARP result would not identify the POST stage.

## Reproduction

Run from the working archive root, with Python 3, GNU `objdump`, and the Universal IFR Extractor from earlier phases. The following command writes evidence to a new temporary directory. It only reads images and derived files.

```bash
output_dir=$(mktemp -d)
python3 -B analysis/phase5/analyze.py --out "$output_dir"
diff -qr analysis/phase5/evidence "$output_dir"
```

In a clean Git copy, provide the original images at the paths specified by [the tool](analyze.py). In a **working copy for reproduction**, run `python3 analysis/phase4/scripts/extract_versions.py` and then `python3 analysis/phase4/scripts/compare_inventory.py` to reconstruct private inputs excluded from Git. To use the extractor from another location, pass `--ifrextract /path/to/ifrextract`. The full workspace can be selected with `--root`. This phase does not require reimporting the Ghidra projects. [Phase 4 setup](../phase4/REPRODUCIR.md) · [Extractor sources](../sources/tool-sources.json) · [Trace validator](trace_console.py)
