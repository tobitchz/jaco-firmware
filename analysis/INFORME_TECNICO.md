# Booting the MSI B365M PRO-VH MS-7C31 without a GPU

Analysis date: November 26, 2026. Image: `7C31v11/E7C31IMS.110`. Analysis environment: Fedora 43 x86-64. System described by the user: Intel Core i5-9400F and Ubuntu Server 24.04 LTS.

## Result

**No verifiable configuration solution was identified that would retain the i5-9400F and this BIOS while booting without any graphics device.** No IFR questions or `Headless`, `VGA Detection`, or `VGA Card Detection` strings were found. Nor were F1-wait or halt-on-POST-error options found under the searched names. This describes what was observed in this image; it does not prove that every other boot path is impossible or that another firmware version behaves the same way.

The most relevant finding is a specific graphics dependency in AMITSE: **a loop retries acquisition of GOP and an MSI interface protocol with no visible retry limit**. The ClickBiosUi module that this code tries to load requires GOP and returns an error when GOP is unavailable. This static finding is consistent with a system remaining before OS startup after its only GPU is removed. Whether this path executes on the user's system has not been demonstrated.

The graphics options found select an adapter, memory, or initialization behavior for existing graphics hardware. None of those examined offers a way to ignore a missing GPU. Although hidden, `VGA Support` selects the graphics driver loading policy; it is not an error-tolerance policy.

## Scope and preservation

Only regular files were analyzed. Compiled tools, scripts, and derived artifacts were written under `analysis/`. No firmware code was executed, no physical devices were accessed, the system's NVRAM was neither read nor written, the image was not modified, and no flashing was performed. No dependencies were installed with elevated privileges.

| Property | Result |
|---|---|
| Image size | 16,777,216 bytes, 16 MiB |
| Initial and final verified SHA-256 | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| Internal identification | `E7C31IMS.110`, dated `04/02/2019` |
| Identification evidence | `Setup.efi` offsets `0x36220` and `0x36240`; also the `$MSESGN$E7C31IMS.110 04/02/2019` block |
| FV volumes identified in the image | 5 |
| FFS entries inventoried | 447, including data and padding |
| Artifacts extracted by 7-Zip | 573 |
| Modules with recognized HII packages | 20 |
| Modules with recognized IFR forms | 8 |
| Decoded IFR questions | 4,797, of which 4,386 belong to Setup |

The hash identifies the received file; it does not cryptographically validate its MSI provenance or establish that it matches the currently installed contents. The update file is also not a dump of the server's active configuration.

## Available and acquired tools

7-Zip 26.02 was already installed and was used to recognize the volumes as `UEFIf` and decompress LZH and LZMA data. Python 3, GNU objdump, g++, and CMake available on Fedora were also used. Observed versions are listed in [environment.json](evidence/environment.json).

Direct download from the terminal to GitHub failed because of DNS resolution. The public source for **Universal IFR Extractor LS v0.3.7** was retrieved through the GitHub connector and compiled locally as `analysis/tools/ifr-build/ifrextract`. This required no Qt, Rust, additional system packages, or privileges. Source files, license, and Git identifiers are preserved in tools/Universal-IFR-Extractor (`tools/Universal-IFR-Extractor/`, an artifact in the complete local archive) and [tool-sources.json](sources/tool-sources.json). Local source copies were saved with LF line endings; Git identifiers document the source blobs, and the SHA-256 manifest documents the local files. UEFITool did not need to be installed for this extraction.

Three local scripts were prepared:

| Script | Purpose |
|---|---|
| [extract_static.py](scripts/extract_static.py) | Identifies FVs, preserves FFS entries, extracts with 7-Zip, and records ASCII and UTF-16LE strings with offsets |
| [decode_hii.py](scripts/decode_hii.py) | Decodes string packages, IFR instructions, questions, varstores, and condition scopes while preserving original bytes |
| [summarize_evidence.py](scripts/summarize_evidence.py) | Runs the independent extractor, cross-checks results, and produces summarized evidence, disassemblies, and hashes |

The local decoder uses definitions from [EDK2 UefiInternalFormRepresentation.h](https://github.com/tianocore/edk2/blob/master/MdePkg/Include/Uefi/UefiInternalFormRepresentation.h), a copy of which is in `sources/`. It is not an emulator of the form browser and does not interpret every AMI/MSI private extension. Uninterpreted opcodes remain available in hexadecimal.

Independent validation compares **31,921 Setup opcodes byte by byte** and the fields of **2,070 ONE_OF questions**: text, QuestionId, VarStoreId, and offset. The final result is preserved in [cross-validation.json](evidence/cross-validation.json). The eight modules with forms were also processed with IFR Extractor; those runs are recorded in [external-ifr-runs.json](evidence/external-ifr-runs.json).

## Firmware layout

All five FVs have filesystem GUID `8c8ce578-8a3d-4f1c-9935-896185c32dd3`. Their 16-bit header checksums are valid. The 447 inventoried FFS headers also pass the implemented check. This does not replace a full firmware integrity or authenticity validation.

| Image offset | Size | FFS entries |
|---|---:|---:|
| `0x400000` | `0x40000` | 2 |
| `0x490000` | `0x940000` | 371 |
| `0xDF0000` | `0x10000` | 3 |
| `0xE00000` | `0x100000` | 24 |
| `0xF00000` | `0x100000` | 47 |

Each FV extraction completed with exit code 0. Full inventories: [volumes.json](evidence/volumes.json), [modules.json](evidence/modules.json), and [extracted-hashes.json](evidence/extracted-hashes.json). The area before `0x400000` is not treated here as a complete set of UEFI modules; it is outside the identified FVs.

| Module | FFS GUID | FFS image offset |
|---|---|---|
| Setup | `899407d7-99fe-43d8-9a21-79ec328cac21` | `0x532A10` |
| PlatformSetup | `a4f2909c-5e2a-438a-91ba-272b0923049a` | `0x4C6C38` |
| Bds | `8f4b8f82-9b91-4028-86e6-f4db7d4c1dff` | `0x524F60` |
| AMITSE | `b1da0adf-4f77-4070-a88e-bffe1c60529a` | `0x846700` |
| ClickBiosUi | `70718a53-e05e-41a4-8420-378bea75951f` | `0x67BE30` |
| ClickBiosUiEx | `b232ade2-2b22-4fc1-a726-73752d38c76d` | `0x68E1B0` |
| MsiFastBootDxe | `e65eba81-f97c-675c-3acd-3f7f588437b8` | `0x590CC0` |
| StatusCodeDxe | `61422d26-81ec-47ff-b6cf-939eaee73fba` | `0x7792C0` |
| MsiOcDxe | `d300de58-64d5-4f92-b215-5f3b8eb99053` | `0x490148` |

File names and their exact paths are listed in [modules-interest.json](evidence/modules-interest.json).

## Offset conventions

The FFS offsets above refer to the 16 MiB file. The IFR offsets below refer to the **decompressed `Setup.efi` PE**. Variable offsets are relative to a varstore buffer. Disassembly addresses are PE RVAs, using preferred base 0 for the examined modules; in these PEs, code sections have matching RVAs and file offsets.

**A variable offset is not a ROM offset.** Nor can the FFS offset and IFR offset be added to locate a question in the compressed image. Offsets are documented as evidence, not as instructions to write variables or apply patches.

## Relevant forms and variables

The Setup form package starts at `0x46274`, has length `0x32503`, and contains FormSet `7b59104a-c00d-4158-87ff-f04d6396a915`. The English string package starts at `0x78777`, has length `0x9804C`, and contains 10,979 strings. Seven packages in other languages were also decoded without string-block read errors.

| Declared variable/buffer | VarStoreId | GUID | Size | IFR declaration |
|---|---|---|---|---|
| `Setup` | `0x1` | `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9` | `0x14B1` | `0x462D5` |
| `SystemAccess` | `0x4` | `e770bb69-bcb4-4d04-9e97-23ff9456feac` | `0x1` | `0x4633C` |
| `NBPlatformData` | `0x32` | `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9` | `0x12` | `0x469A5` |
| `SetupVolatileData` | `0x49` | `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9` | `0x7D` | `0x46CEC` |

`VARSTORE` declarations identify buffers and their name/GUID association; by themselves, they do not establish persistence attributes, write permissions, or current values. The defaults below are **IFR defaults**, not NVRAM readings. Browser extensions and callbacks may add constraints.

| Option | QuestionId | Offset in Setup.efi | Field in `Setup` | Values and IFR default |
|---|---|---|---|---|
| Initiate Graphic Adapter, generic form | `0x405` | `0x53B5B` | `0x8B3`, 1 byte | IGD=0; PEG=1, default |
| Initiate Graphic Adapter, MSI form | `0xCD8` | `0x6E1B2` | `0x8B3`, 1 byte | IGD=0; PEG=1, default |
| Internal Graphics | `0x40D` | `0x53CCA` | `0x8BF`, 1 byte | Disabled=0; Enabled=1; Auto=2, default |
| Intel Graphics Pei Display Peim | `0x410` | `0x53D7E` | `0x7F3`, 1 byte | Disabled=0, default; Enabled=1 |
| VGA Support | `0xC32` | `0x69127` | `0x1008`, 1 byte | Auto=0; EFI Driver=1, standard default |
| CSM Support | `0x2880` | `0x52467` | `0x1242`, 1 byte | Disabled=0; Enabled=1, explicit standard default |
| Fast Boot, generic form | `0xC30` | `0x690A3` | `0x1006`, 1 byte | Disabled=0, standard default; Enabled=1 |
| Fast Boot, MSI form | `0xC65` | `0x6B2FC` | `0x1006`, 1 byte | Disabled=0, standard default; Enabled=1 |
| MSI Fast Boot | `0x2813` | `0x6B2C9` | `0x10AD`, 1 byte | Disabled=0, default; Enabled=1 |
| POST Beep | `0xC9C` | `0x6C766` | `0x14AF`, 1 byte | Disabled=0, default; Enabled=1 |
| Boot mode select | `0xCA2` | `0x6C889` | `0x124C`, 1 byte | UEFI=1; LEGACY+UEFI=2, default |
| Windows 10 WHQL Support | `0x2857` | `0x6B25E` | `0x1207`, 1 byte | CSM=0, explicit standard default; UEFI=1 |

The two Initiate Graphic Adapter questions expose the same byte through different interfaces. Selecting IGD does not provide integrated graphics on the 9400F: Intel identifies this processor as having no processor graphics, and MSI documents that the motherboard outputs require that feature. [Intel](https://www.intel.com/content/www/us/en/support/articles/000027144/processors.html), [MSI B365M PRO-VH](https://www.msi.com/Motherboard/B365M-PRO-VH/Specification).

`VGA Support` help describes installing a Legacy Option ROM versus an EFI driver. `POST Beep` only describes enabling the POST beep. There is no evidence that these fields remove the requirement for an adapter or allow the system to continue without one.

## Suppression and disable conditions

| Item | Verified condition | Effect |
|---|---|---|
| Intel Graphics Pei Display Peim | `SUPPRESS_IF TRUE`, offsets `0x53D7A` and `0x53D7C` | Unconditionally hidden within its form |
| VGA Support | `SUPPRESS_IF Q[0xC30] == 0` at `0x69113`; also `SUPPRESS_IF UINT64(1)` at `0x6911B` | A constant-true suppression exists in addition to the Fast Boot condition |
| CSM Support | `SUPPRESS_IF Q[0xF5C] == 1` at `0x52453`; also `SUPPRESS_IF UINT64(1)` at `0x5245B` | Constant-true suppression; Q `0xF5C` represents `SecureBoot[0]` |
| Internal Graphics | `SUPPRESS_IF Q[0xF66] == 0x20` at `0x53CC2` | Q `0xF66` reads 2 bytes from `SetupVolatileData+0x2` |
| MSI Integrated Graphics Configuration link | `SUPPRESS_IF Q[0xF53] == 0` at `0x6C616` | Q `0xF53` corresponds to `NBPlatformData+0x3` |
| MSI Initiate Graphic Adapter, POST Beep, and several boot options | `GRAY_OUT_IF Q[0xF03] == 1` | Q `0xF03` corresponds to `SystemAccess+0x0` |
| MSI Fast Boot | `SUPPRESS_IF Q[0x2813] == 1` | Hidden when MSI Fast Boot is enabled; also subject to the SystemAccess restriction |
| Boot mode select | `GRAY_OUT_IF Q[0xF03] == 1` and `GRAY_OUT_IF Q[0x2857] == 1` | Restrictions based on SystemAccess and the WHQL Support UEFI selection |

`SUPPRESS_IF` suppresses the display of elements in its scope. `GRAY_OUT_IF` displays them as non-editable when its expression is true. `DISABLE_IF` also appears in auxiliary forms that declare internal questions for these comparisons.

The graphics link condition uses a byte with no descriptive label. Although it is consistent with an integrated graphics availability condition, **`NBPlatformData+3` is not assigned the established meaning “iGPU present” here**. Nor are access-level names assigned to SystemAccess values based only on their name.

The relevant forms are `0x2744` — generic Graphics Configuration — and `0x2A09` — MSI Integrated Graphics Configuration. The link to the latter is question `0xC91` at `0x6C61E`. The former has a link `0x3F6` at `0x538D8`. The absence of local suppression on a question does not guarantee that it appears in the final interface; links, extensions, and AMITSE policy also affect visibility.

Ejemplos binarios verificables:

```text
Setup.efi 0x53D7A: 0A 82                    SUPPRESS_IF
Setup.efi 0x53D7C: 46 02                    TRUE
Setup.efi 0x53D7E: 05 91 8B 0D 8C 0D 10 04 01 00 F3 07 10 10 00 01 00
                    ONE_OF Q=0x410, VarStore=1, VarOffset=0x7F3

Setup.efi 0x6911B: 0A 82                    SUPPRESS_IF
Setup.efi 0x6911D: 45 0A 01 00 00 00 00 00 00 00  UINT64(1)

Setup.efi 0x6C618: 12 06 53 0F 00 00       EQ_ID_VAL Q=0xF53, value=0
Setup.efi 0x6E1AC: 12 06 03 0F 01 00       EQ_ID_VAL Q=0xF03, value=1
```

Complete evidence: independent Setup IFR (`evidence/Setup.ifrextract.utf8.txt`, an artifact in the complete local archive), [relevant questions and their scopes](evidence/questions-interest.json), and [HII packages](evidence/hii-packages.json).

## Graphics dependency in AMITSE and ClickBiosUi

### Protocol acquisition loop

In `AMITSE.efi`, the function at RVA `0x4A1A0` initializes EBP to zero. The following sequence is observed within it:

| AMITSE RVA | Operation |
|---|---|
| `0x4A96D` | Checks global pointer `0x1398C8`; if it already exists, jumps past protocol acquisition |
| `0x4A9C9`–`0x4A9D2` | Looks up MSI protocol `dc113a49-a77e-49f9-8d09-9dbf776c6711`, whose GUID is stored at `0x121888` |
| `0x4A9E1` | If that lookup failed, enters the alternate path |
| `0x4A9F8`–`0x4AA01` | `LocateProtocol` for GOP `9042a9de-23dc-4a38-96fb-7aded080516a`, GUID at `0x1227F8` |
| `0x4AA0F`–`0x4AA23` | On GOP failure, writes code `0xA1` to port `0x80` and calls `Stall(100000)` |
| `0x4AA29` | Clears global GOP pointer `0x139560` |
| `0x4AA81`–`0x4AA84` | If status is still not success, branches back to `0x4A9E1` |
| `0x4AA3B`–`0x4AA78` | If GOP is available, attempts to load the ClickBiosUi FFS file and looks up the MSI protocol again |

The indirect call offsets correspond to `EFI_BOOT_SERVICES.LocateProtocol` (`+0x140`) and `Stall` (`+0xF8`) on x64. Reference definitions are preserved in [UefiSpec.h](sources/UefiSpec.h), and the GOP GUID is in [GraphicsOutput.h](sources/GraphicsOutput.h).

No retry counter or timeout exit is visible in this loop. **If the MSI protocol is missing and GOP lookup continues to fail, the path repeats indefinitely.** This is a code property, not a measurement on the server. The value `0xA1` is a write present in the binary; it is not equated with the VGA LED or an observed POST code.

The function is called from several locations in AMITSE, including RVAs `0x3FAA3`, `0xFC0A`, `0x12A1F`, `0x15764`, `0x7CCD7`, and `0x8052A`. Entry conditions and the actual boot path depend on runtime state. No complete proof was reconstructed that every boot without a GPU must reach this function.

### Why ClickBiosUi is not a console without a GPU

The ClickBiosUi FFS file has a DXE dependency on HII Font and GOP:

```text
PUSH E9CA4775; PUSH 9042A9DE; AND; END
```

The second operand is the full GOP GUID listed above. Dependency evidence is in the [volume listing](evidence/fv_00490000-listing.txt), entry `70718A53`.

Its PE entry point `0x18DD0` calls `0x197C0`. Initialization looks up GOP at `0x19841`–`0x1984A`; on failure, it jumps at `0x19858` to error path `0x19813`, which emits `0x41` to port `0x80`, waits 1,500,000 microseconds, and returns an error status. MSI protocol installation occurs later, at `0x19C83`–`0x19C8D`.

AMITSE may also explicitly load the file through helper `0x49FE8`, which contains calls to `LoadImage` and `StartImage`. Although explicit loading need not rely on automatic DXE dispatch, the GOP check in ClickBiosUi initialization still applies.

Together, these findings provide strong evidence that this graphical interface needs an available GOP. It was not verified whether another component can provide an alternative implementation of the MSI protocol or whether normal boot always requires opening this interface.

Preserved excerpts: [AMITSE loop](evidence/AMITSE-GOP-retry.txt), [AMITSE entry](evidence/AMITSE-ui-entry.txt), [load helper](evidence/AMITSE-load-ui.disasm.txt), [ClickBiosUi entry](evidence/ClickBiosUi-entry.txt), [GOP check](evidence/ClickBiosUi-GOP-required.txt), and [protocol installation](evidence/ClickBiosUi-install-protocol.txt).

## Bds VGA initialization and F1 wait

Bds contains the string `ConnectVgaConOut` at `0x14C60` and its label table near `0x13F80`. The function table traversed by the dispatcher starts at `0x13D40`; entry 11, at `0x13D98`, points to `0x178C`. The correspondence between these tables identifies the VGA connection routine.

The routine enumerates PCI devices, searches for display class `0x03`, and builds paths to connect output. If enumeration fails or it obtains no path, it may return at `0x18DE`–`0x18E5`; it contains no unconditional halt for a missing VGA device. This does not guarantee that later firmware phases tolerate missing graphics. [VGA routine](evidence/Bds-connect-VGA.txt), [dispatcher](evidence/Bds-dispatch.txt).

`MsiFastBootDxe.efi` confirms a separate wait path:

- Message about a card lacking GOP support: offset `0x1580`.
- Text `Press F1 to run setup.`: offset `0x16B8`, referenced by code at `0x539`.
- Keyboard read and repeat at `0x577`–`0x5CD`, comparing ScanCodes `0x0B` and `0x0C`, F1 and F2.
- Entry to the prompt is conditioned on an earlier CMOS read at `0x458`–`0x467`.

The routine establishes that an interactive GOP-related prompt exists. **It does not establish a configurable “Wait for F1” option or that removing all GPUs activates the prompt.** The full condition that sets the CMOS flag was not linked to the symptom. [Excerpt](evidence/MsiFastBoot-F1.txt).

AMITSE also contains the string `Fatal Error...System Halted.` and several terminal loops consisting of `jmp` instructions to themselves, including RVAs `0x17DE3`, `0x69975`, and `0x69A81`. The examined loops check internal structures with no established graphics association; they are not attributed to missing VGA and are not presented as patch candidates.

The string `VGA_SPECIAL_CASE`, present in Setup, AMITSE, and other MSI modules, is evidence of an internal identifier. No IFR question with that name or demonstrated association with a headless policy was found.

## Negative searches and their limits

The extracted artifacts yielded 118,517 ASCII/UTF-16LE strings of at least five characters; decoded IFR question text was also searched.

| Search concept | IFR prompts | Artifact strings |
|---|---:|---:|
| Headless | 0 | 0 |
| VGA and Detection in proximity | 0 | 0 |
| Halt and Error in proximity | 0 | 1, AMITSE terminal message |
| Wait and F1 / F1 and Error in proximity | 0 | 0 |
| Console or serial redirection | 0 | 0 |

Exact patterns and results are in [negative-search.json](evidence/negative-search.json). Searching labels cannot rule out a policy implemented only as code, private data, or differently encoded text. Therefore, no Headless Mode, Halt On Error, or Wait for F1 offset is proposed.

## Comparison with public documentation

MSI describes the VGA LED as indicating an undetected or failed GPU. The manual does not say that the LED identifies a specific halt instruction or that its state alone proves the OS did not boot. The user's report of no network response strengthens the suspicion of an earlier stall, but does not replace a boot trace. [MS-7C31 manual, printed page 13](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf).

MSI's official Intel 500 BIOS manual does document `VGA Card Detection`. That is a different product family: **this documentation does not establish that the option exists in E7C31IMS.110**. Its presence on other boards explains why it appears as a public suggestion, but it does not provide a setting applicable to this image. [MSI Intel 500 BIOS, page 15](https://download-2.msi.com/archive/mnu_exe/mb/Intel500BIOS.pdf).

The board's [support page](https://www.msi.com/Motherboard/B365M-PRO-VH/support) was also consulted. Its accessible rendering did not allow verification of a complete BIOS changelog. No claim is made that a later version adds headless support; a second image was neither downloaded nor analyzed for comparison.

## Feasibility of alternatives

| Alternative | Assessment based on this analysis |
|---|---|
| Find and select a hidden Headless or Ignore VGA option in `.110` | No verifiable evidence of such an option |
| Change Initiate Graphic Adapter to IGD | Does not create integrated graphics on the i5-9400F |
| Change VGA Support, POST Beep, or PEI Display | No path to bypass the graphics requirement was established; their help text and values serve other purposes |
| Switch between UEFI and CSM | Changes boot and driver policies; does not by itself remove the GOP dependency observed in the AMITSE path |
| Add an HDMI/VGA dummy plug to the motherboard outputs | Does not create a GPU or GOP provider when the processor lacks graphics; these outputs require processor graphics |
| Ubuntu/GRUB parameters | Cannot resolve a firmware wait that occurs before they run, if that is the path reached |
| Keep a compatible GPU and run without a monitor | Removes the condition of having no adapter at all, though it does not meet the strict zero-GPU goal; not tested in this task |
| Use a processor with an iGPU | Could eliminate the need for a discrete GPU while retaining integrated graphics; the model and BIOS revision must be checked with MSI before any hardware change |
| Another BIOS for this board | Can be considered a solution only after its behavior is verified or the manufacturer explicitly supports it; neither is established here |
| Modify AMITSE, NVRAM, or modules | Outside the authorized scope and not performed; skipping a loop does not prove that later phases tolerate the absence of a console |

Given the current constraints, the practical conclusion is that **no evidence-backed change has been identified that can be applied to achieve the requested boot behavior**. The leading candidate for further investigation is the AMITSE–ClickBiosUi–GOP dependency. A follow-up limited to static analysis could compare a later official image and check whether that loop changed or an explicit missing-VGA policy was added. Establishing which path the system actually takes would require runtime evidence obtained in a separate, authorized effort.

## Reproduction and evidence index

Run these commands from the `~/jaco-firmware` root; they only analyze files and produce derived results:

The complete workflow is also available as `bash analysis/scripts/run_analysis.sh`.

```bash
python3 analysis/scripts/extract_static.py
cmake -S analysis/tools/Universal-IFR-Extractor -B analysis/tools/ifr-build
cmake --build analysis/tools/ifr-build -j2
analysis/tools/ifr-build/ifrextract \
  analysis/work/fv_00490000/899407D7/Setup.efi \
  analysis/evidence/Setup.ifrextract.txt
python3 analysis/scripts/decode_hii.py > analysis/evidence/hii-summary.txt
python3 analysis/scripts/summarize_evidence.py
sha256sum 7C31v11/E7C31IMS.110
```

`summarize_evidence.py` uses the disassemblies preserved in `evidence/`. To regenerate them, run `objdump -d -Mintel` on each corresponding PE and redirect the output to `Bds.disasm.txt`, `AMITSE.disasm.txt`, `ClickBiosUi.disasm.txt`, and `MsiFastBootDxe.disasm.txt`. None of those PEs should be executed.

Extractions are in `work/fv_*`, and original FFS entries are in `work/ffs/`. The `work/dxe/` directories and `work/fv_*.bin` files come from the initial extraction and volume slicing. They are working derivatives, not modified images for flashing.

| Evidence | Contents |
|---|---|
| [input.json](evidence/input.json) | Input identity and hash |
| [modules.json](evidence/modules.json) | GUID, physical offset, size, FFS type, and extracted paths |
| questions.json (`evidence/questions.json`, an artifact in the complete local archive) | All preserved questions, options, and conditions |
| [questions-interest.json](evidence/questions-interest.json) | Subset relevant to boot and graphics |
| Setup.ifrextract.utf8.txt (`evidence/Setup.ifrextract.utf8.txt`, an artifact in the complete local archive) | Readable IFR from the independent extractor |
| hii/899407D7_Setup.efi.json (`evidence/hii/899407D7_Setup.efi.json`, an artifact in the complete local archive) | String packages and instructions with original bytes |
| strings.jsonl (`evidence/strings.jsonl`, an artifact in the complete local archive) | Strings with offsets and encodings |
| [cross-validation.json](evidence/cross-validation.json) | Cross-check against IFR Extractor |
| AMITSE.disasm.txt (`evidence/AMITSE.disasm.txt`, an artifact in the complete local archive) | Static disassembly of AMITSE |
| ClickBiosUi.disasm.txt (`evidence/ClickBiosUi.disasm.txt`, an artifact in the complete local archive) | Static disassembly of ClickBiosUi |

The SHA256SUMS manifest (`SHA256SUMS`, an artifact in the complete local archive) includes the original and analysis files. Verify it from the working directory root with `sha256sum -c analysis/SHA256SUMS`; it corresponds to the delivered state and must be regenerated if artifacts are reproduced.

The original retains the stated SHA-256. No patched firmware, NVRAM write commands, or flashing procedure are among the deliverables.
