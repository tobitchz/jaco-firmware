# Phase 4 — E7C31IMS.110 versus E7C31IMS.160

MSI B365M PRO-VH, MS-7C31. Analysis date: 2026-11-26. Static analysis of local files only; no firmware execution, image modification, NVRAM access, or physical device operation.

## Conclusion and recommendation

**A verified change exists in the handling of missing GOP:** AMITSE .160 adds an exit returning EFI_NOT_READY when LocateProtocol(GOP) fails and an internal state is not 4. This branch is absent in .110, which retries with A1/Stall.

**A general headless boot solution is not demonstrated.** Version .160 retains the loop when the state is 4; the TSE service and both graphical and alternate Setup entries set that value. In addition, the graphics consumer for the thermal alert retains a GOP call without checking the acquisition return value. The conditional F1/F2 wait in MsiFastBootDxe remains **byte-for-byte identical** in the examined function, and ClickBiosUi remains the exact same PE.

**Recommendation:** updating to official version .160 is justified as security maintenance, given the published fixes. It should not be presented as a confirmed fix for the no-GPU hang or expected to add a selectable Headless mode. The AMITSE change merits technical interest and future validation, but may not help if the machine enters the Setup state or hangs earlier. This phase neither performs nor prescribes flashing.

The recommendation refers to a version obtained and verified through the official channel. Hashes and integrity of the local images were checked here; **authentication against the download object published by MSI was not completed**, due to the provenance limitation described below.

## 1. Images, hashes, and provenance

| Version | Local file | Size | Calculated SHA-256 |
|---|---|---:|---|
| .110 | `7C31v11/E7C31IMS.110` | 16777216 bytes | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| .160 | `7C31v16/7C31v160/E7C31IMS.160` | 16777216 bytes | `5a5d8fd3f437086a91e48efda93ccbf68155d3fe01023c9522d69007c2ac1afd` |

The indexed official page lists 7C31v11 dated 2019-04-09 and 7C31v16 dated 2024-08-09. It lists a fix for CVE-2024-36877 in .160. The official index also lists a 2021 beta, 7C31v162; **that beta is not the file compared here**. [MSI support](https://jp.msi.com/Motherboard/B365M-PRO-VH/support), [regional mirror](https://it.msi.com/Motherboard/B365M-PRO-VH/support).

The published hashes associated with the download entries differ from the hashes of the local raw files:

| Download entry | Associated published SHA-256 |
|---|---|
| 7C31v11 | `76793d982024593463071bd85d693f905a293a93c25220a4d31d4bd525647c23` |
| 7C31v16 | `3c7768805fd7d1a670285ef4f6a3082d7033dbc0f1187e1bdbce7a979e2fd49a` |

This difference is not considered proof of modification: the object hashed by MSI was not obtained. Direct download of `7C31v16.zip` failed with `curl: Could not resolve host: download.msi.com`. The published object may be a package different from the 16 MiB raw image; **its exact scope was not verified**. The local hash is not presented as an authenticity signature either. BIOS entries were retrieved from indexed results on the MSI domain; direct page access returned dynamic HTML without those entries. [Provenance record and limitations](sources/official-provenance.json).

The local notes accompanying .160, preserved unaltered and [copied as evidence](sources/7C31v1x160.txt), are internally dated 2024/08/02 and mention CVE-2024-36877 and LogoFAIL. MSI's security advisory confirms publication of an SMM Handler fix for that CVE. This supports the security rationale; it does not document headless operation. [Official MSI advisories](https://www.msi.com/support/security-advisory).

**Temporal limitation:** comparing only versions .110 and .160 does not identify which intervening update introduced each difference. The new AMITSE branch is not specifically attributed to the August 2024 patch or LogoFAIL.

## 2. Tools, method, and coverage

The phase 1 extractors, 7-Zip 26.02, previously compiled Universal IFR Extractor, and Ghidra 12.1.2 FLATPAK were reused. No dependencies were installed. Earlier scripts were read without modification; a wrapper changes only the input file and output directory during execution. [Wrapper and provenance](scripts/extract_versions.py), [tool and image hashes](evidence/extraction-provenance.json).

Extraction and decoding of **both** images were repeated in separate `110/` and `160/` directories, without overwriting earlier results. All five volumes in each image have valid header checksums and completed 7-Zip extraction with exit code zero.

The inventory compares full FFS GUIDs. Two GUIDs repeat across volumes; those entries are paired by GUID and volume without merging them. This resolves the `DE23ACEE` prefix issue: PchInitDxe and SaInitDxe are distinct modules. Every executable extracted from each image was associated exactly once with its FFS record. [Comparator](scripts/compare_inventory.py).

New Ghidra projects `AMITSE160`, `Bds160`, and `Support160` were preserved. The examined export contains 322 functions from five modules and **29,031 instruction records checked against their original bytes**, with no decompilation errors in exported functions. Old addresses were not used as .160 BDS seeds. [Validation](evidence/validation.json), [exporter](scripts/ExportPhase4.java).

The AMITSE import log records four `Invalid GIF data` diagnostics from the automatic resource detector. They were preserved; those objects were not used to determine graphics flow and are not interpreted as evidence of a vulnerability. Selected decompilation and instruction comparison against the PE completed successfully; no claim is made that the import had no diagnostics of any kind.

Addresses below are RVAs in the corresponding PE, using preferred base zero for the cited modules. They are not offsets in the SPI image. Ghidra changes only its own analysis database; it does not export modified firmware. Changes in hashes or sizes are not automatically interpreted as behavioral changes.

## 3. Module inventory

| Measure | .110 | .160 |
|---|---:|---:|
| FV volumes detected | 5 | 5 |
| FFS files, including padding | 447 | 452 |
| EFI/TE executables extracted | 344 | 350 |
| Associated members, excluding padding files | 562 | 574 |
| Modules with HII packages | 20 | 21 |

Excluding PAD, the comparison yields 170 records with identical associated payloads, 262 with different payloads, 8 additions, and 1 removal. Five other records are compared only by FFS: two identical and three different. Padding differences explain why the total FFS increase is five rather than the net increase of seven non-PAD records. [Summary](evidence/inventory-summary.json).

The [complete inventory](INVENTARIO_MODULOS.md) contains GUIDs, FFS sizes, and status. The [per-version JSON](110/evidence/inventory.json), [.160 JSON](160/evidence/inventory.json), and [comparison JSON](evidence/module-comparison.json) preserve full SHA-256 values for FFS files and their members, decompressed sizes, and PE section hashes.

Additions include TCMPEI, TCMDXE, AmiCspGlobalNvsDxe, SmmConfidentialMem, TpmNvmeSupport, and NvmeRstPassword, along with freeform resources. The removed item is a JPEG resource. Their names do not establish a new boot policy for operation without a GPU.

### Modules related to the graphics investigation

| Module | FFS GUID | Payload bytes .110 → .160 | Result |
|---|---|---:|---|
| AMITSE | `b1da0adf-4f77-4070-a88e-bffe1c60529a` | 7908192 → 7943936 | PE and .text differ; error-handling change established |
| Bds | `8f4b8f82-9b91-4028-86e6-f4db7d4c1dff` | 106880 → 114976 | PE and .text differ; table has 71 → 73 stages |
| ClickBiosUi | `70718a53-e05e-41a4-8420-378bea75951f` | 260320 → 260320 | Entire PE identical |
| ClickBiosUiEx | `b232ade2-2b22-4fc1-a726-73752d38c76d` | 18912 → 18912 | Entire PE identical |
| GraphicsAlgorithm | `96f19fda-dfc3-4353-9fa8-63c09299518a` | 29664 → 29664 | Entire PE identical |
| GraphicsAlgorithmEx | `4d912afa-1045-46e7-ad9a-96109c1f248f` | 66048 → 66048 | Entire PE identical |
| GraphicsConsole | `43e7abdd-e352-4cfb-a230-4cdc1d350e5c` | 21664 → 21664 | Entire PE identical |
| GopDebugDxe | `b8fe3d49-dcf3-4cbb-8070-47b4f5a34559` | 1472 → 1472 | Entire PE identical |
| GraphicsOutputTools | `dd9978ae-fbab-4165-b50a-90be37156ef8` | 12640 → 12640 | Different hash; equal size does not imply equality |
| MsiFastBootDxe | `e65eba81-f97c-675c-3acd-3f7f588437b8` | 6368 → 6368 | PE differs; F1/F2 wait is identical |
| SaInitDxe | `de23acee-cf55-4fb6-aa77-984ab53de811` | 51456 → 51520 | Changes; retains local missing-device guard |
| NbPei | `79aa6086-035a-4ad9-a89a-a6d5aa27f0e2` | 14848 → 14160 | TE differs; semantic VGA change not established |
| SiInit | `299d6f8b-2ec9-4e40-9ec6-ddaa7ebf5fd9` | 138056 → 143464 | TE differs |
| SiInitPreMem | `a8499e65-a6f6-48b0-96db-45c266030d83` | 360064 → 362376 | TE differs |
| PlatformInit | `59add62d-a1c0-44c5-a90f-a1168770468c` | 73912 → 77344 | TE differs |
| PlatformInitPreMem | `eeee611d-f78f-4fb9-b868-55907f169280` | 69504 → 73056 | TE differs |

The [full hashes for these modules and Setup](HASHES_MODULOS_GRAFICOS.md) allow their identities to be verified. Identical graphics PEs show that their instructions did not change; **they do not** show that their execution context is identical, because AMITSE, BDS, Setup, and other producers changed.

## 4. AMITSE: specific change for missing GOP

| Elemento | .110 | .160 |
|---|---:|---:|
| Acquisition routine | `0x4A1A0` | `0x4C598` |
| GOP global | `0x139560` | `0x142500` |
| MSI UI global | `0x1398C8` | `0x142870` |
| GOP GUID literal | `0x1227F8` | `0x128418` |
| MSI UI GUID literal | `0x121888` | `0x127AD8` |
| LoadFirmwareFile helper | `0x49FE8` | `0x4C3E0` |
| State controlling the new exit | Not checked in GOP failure branch | RAM QWORD `0x142540` |

The requested GUIDs remain GOP `9042a9de-23dc-4a38-96fb-7aded080516a` and MSI UI `dc113a49-a77e-49f9-8d09-9dbf776c6711`. The change does not request a different graphics protocol.

### Established fact, high confidence

In .110, after LocateProtocol(GOP) returns nonzero, A1 is emitted, Stall(100000 µs) is requested, GOP is cleared, and execution returns to the loop. In .160, this check is inserted **before** A1/Stall:

```asm
; E7C31IMS.160, AMITSE
0004cdf9  ff9040010000        CALL [RAX+0x140]          ; LocateProtocol(GOP)
0004cdff  488bd8              MOV RBX,RAX
0004ce02  483bc5              CMP RAX,RBP               ; RBP=0
0004ce05  7431                JZ 0x4CE38               ; status == 0
0004ce07  48833d31570f0004    CMP qword [0x142540],4
0004ce0f  0f8597020000        JNZ 0x4D0AC
0004ce1a  b0a1                MOV AL,0xA1
0004ce1c  ee                  OUT DX,AL                 ; DX=0x80
0004ce29  ff92f8000000        CALL [RDX+0xF8]           ; Stall(100000)
...
0004ce8a  0f8549ffffff        JNZ 0x4CDD9               ; bucle conservado
...
0004d0ac  48b80600000000000080 MOV RAX,0x8000000000000006
0004d0b6  ebe6                JMP 0x4D09E              ; epilogue: EFI_NOT_READY
```

Pseudocode for the difference, without reproducing full UI initialization:

```c
status = LocateProtocol(GOP, &gop);
if (status != EFI_SUCCESS) {
    // Nuevo en el tramo comparado de .160:
    if (state_142540 != 4)
        return EFI_NOT_READY;
    Out8(0x80, 0xA1);
    Stall(100000);
    gop = NULL;
    retry();
}
```

The loop is not changed into a general three-attempt policy, and no local timeout is added for state 4. Nor does this branch cover the case where GOP is available but MSI UI is missing: that retry persists after the load helper. The initial MSI comparison still uses sign, while retry checks use status zero.

The EFI_NOT_READY exit goes directly to the epilogue, skipping UI configuration and callbacks for that invocation. Stopping the wait does not mean usable interfaces were produced or that callers can continue without completing that initialization.

Sources: [C for .160](evidence/ghidra/AMITSE.efi/0004c598.c), [Assembly](evidence/ghidra/AMITSE.efi/0004c598.asm), [CFG](evidence/ghidra/AMITSE.efi/0004c598-cfg.json), [preserved .110 routine](../phase2/evidence/AMITSE.efi/0004a1a0.asm). The verifier explicitly checks bytes for the new comparison, exit branch, EFI_NOT_READY return, and backedge.

### Internal state and actual scope of the improvement

**Facts, high confidence:**

- The .160 TSE service is at `0x9D20`; its published interface at `0x12B660` contains this pointer as its first entry. At `0xA771`, it writes 4 to `0x142540` before choosing graphical interface `0x41764` or alternate interface `0x152D4`.
- The graphics routine writes 4 again at `0x4182F`, before calling acquisition at `0x41893`.
- Alternate path `0x152D4` also writes 4, at `0x15329`. Choosing this alternate path does not guarantee an EFI_NOT_READY exit if acquisition is later reached with that state.
- There are other producers of the state and other values. This QWORD is not identified as a “Headless” IFR/NVRAM variable; interpreting it as UI runtime state is an inference supported by these writes.

[TSE service](evidence/ghidra/AMITSE.efi/00009d20.c), [GUI](evidence/ghidra/AMITSE.efi/00041764.c), [alternative](evidence/ghidra/AMITSE.efi/000152d4.c), [state references](evidence/ghidra/AMITSE.efi/global-xrefs.json).

The writes of 4 are local facts: if that value persists until the GOP lookup, the wait remains. The effects of all intermediate hooks and callbacks on the state have not been resolved, and its value on the server was not observed.

**Another fact limiting a bypass:** `0x82F44`, a consumer comparable to .110's `0x80444`, calls acquisition at `0x8302C`, loads GOP, and eventually invokes its first method at `0x83058`. It does not check the acquisition EFI_STATUS or guard that call against GOP NULL. The path is conditioned on its argument and Setup/thermal alert state; it is not claimed to run whenever the GPU is removed. [Consumer Assembly](evidence/ghidra/AMITSE.efi/00082f44.asm).

**Inference, medium-high confidence:** the new exit may avoid a wait in contexts other than state 4, but does not guarantee all callers tolerate missing graphics resources. Setup paths explicitly retain the wait condition. **Open hypothesis:** the server's actual sequence uses a context that benefits from the new return and can reach BootOrder.

## 5. BDS, ClickBiosUi, and earlier hangs

### BDS

The tables were located using labels and pointers in each PE, with terminators checked, rather than carrying over old offsets:

| Item | .110 | .160 |
|---|---:|---:|
| Function table | `0x13D40` | `0x15780` |
| Label table | `0x13F80` | `0x159D0` |
| Stages | 71 | 73 |
| Dispatcher | `0x235C` | `0x2364` |
| HandoffToTse | index 69, `0x22A0` | index 71, `0x22A8` |
| ReadBootOptionAndBoot | index 70, `0x2440` | index 72, `0x2448` |

Stages labeled `AmiConnectPcieNvme` and `CollectSdioBbsDevices` were added. `StartUsbControllers`/`ConnectUsbConIn` changed to labels ending in `Ex`. A stage name alone is insufficient to attribute a headless policy. [Complete tables and diff](BDS_COMPARADO.md).

The .160 dispatcher core retains the indirect CALL at `0x242A`, loads the next function, and ignores the previous result, as in .110. The .160 handoff still looks up TSE and returns if the lookup fails; if found, it calls the first method without a local timeout. The table then retains the BootOrder fallback, which calls UEFI helper `0xCD0` and may reach LoadImage/StartImage. No explicit new “no GPU ⇒ skip TSE” selection was found in that handoff.

[Dispatcher .160](evidence/ghidra/Bds.efi/00002364.asm), [Handoff .160](evidence/ghidra/Bds.efi/000022a8.c), [fallback .160](evidence/ghidra/Bds.efi/00002448.c), [helper](evidence/ghidra/Bds.efi/00000cd0.c). Actual continuation still depends on drivers, callbacks, and the loader; this phase does not execute those paths.

### ClickBiosUi and MsiFastBootDxe

ClickBiosUi, ClickBiosUiEx, GraphicsAlgorithm, GraphicsAlgorithmEx, and GraphicsConsole have identical full payloads. In particular, the previously reviewed GOP dependency at the ClickBiosUi entry remains, including its error paths; PE identity allows that evidence to be reused with high confidence. [ClickBiosUi GOP evidence](../evidence/ClickBiosUi-GOP-required.txt).

MsiFastBootDxe's overall hash changes, but functions `0x31C`, `0x2E4`, and `0x2A8` are byte-for-byte identical: **920, 56, and 59 bytes**, respectively. The first retains the SimpleTextOut lookup and CMOS nibble condition `0xDA == 1`, followed by the F1/F2 prompt and wait with no local timeout. The helpers retain statically observed extended CMOS reads/writes. [C for .160](evidence/ghidra/MsiFastBootDxe.efi/0000031c.c), [byte comparison](evidence/validation.json). None of these operations was performed on hardware.

### System Agent and PEI

SaInitDxe retains a read guard `0xE0010000 == 0xFFFFFFFF` that skips the IntelGraphicsMem body and returns locally with success. The function moves from `0x1BC4` to `0x1B90`; the relevant .160 branch is at `0x1C42`. [New C](evidence/ghidra/SaInitDxe.efi/00001b90.c), [Assembly](evidence/ghidra/SaInitDxe.efi/00001b90.asm). Interpreting this as IGD absence under the ECAM mapping used is consistent with earlier analysis; it does not establish that all SA callbacks tolerate the absence of any GPU.

NbPei, SiInit, SiInitPreMem, and platform modules change in size/hash. This phase does not fully reconstruct their graphs and hardware waits for .160. **Whether these modules remove a VGA-related hang before AMITSE is neither established nor ruled out.** Differences from recompilation, addresses, or configuration structure are not enough to attribute a new policy to them.

## 6. IFR forms and configuration

| Measure | .110 | .160 |
|---|---:|---:|
| HII questions decoded | 4797 | 4866 |
| Setup questions | 4386 | 4455 |
| HII string decoding errors | 0 | 0 |

The independent Universal IFR Extractor matches all **32,395 Setup opcodes** in .160, with no byte differences. [Summary and cross-validation](evidence/ifr-summary.json).

QuestionIds, FormIds, and variable offsets are extensively renumbered. Exact comparison by identifiers yields many structural additions/removals; **these are not interpreted as thousands of new or removed options**. A logical view is also provided, matching by module, FormSet GUID, form title, question text, and variable, with an ordinal for duplicates. This is a heuristic match, identified as such, that preserves the original expressions for review. [Compared graphics IFR](IFR_GRAFICOS.md), exact comparison (`evidence/ifr-comparison.json`, an artifact in the complete local archive), logical view (`evidence/ifr-logical-comparison.json`, an artifact in the complete local archive).

### Representative options and offsets

| Option | Setup offset .110 → .160 | Options / established difference |
|---|---|---|
| Initiate Graphic Adapter | `0x8B3 → 0x8B7` | PEG=1, IGD=0, conservadas; aparece en dos formularios |
| Internal Graphics | `0x8BF → 0x8C3` | Auto=2, Disabled=0, Enabled=1, conservadas |
| VGA Support | `0x1008 → 0x100E` | Auto=0, EFI Driver=1, conservadas |
| Windows 10 WHQL Support | `0x1207 → 0x1210` | CSM=0, UEFI=1, conservadas |
| CSM Support | `0x1242 → 0x124C` | Disabled=0, Enabled=1, conservadas |
| Above 4G memory/Crypto Currency mining | `0x1216 → 0x121F` | Sigue presente |
| Re-Size BAR Support | Absent → `0x1220` | Disabled=0 / Enabled=1, two verified occurrences |

The offsets above **are not interchangeable across versions**. This table documents schema changes; they are not used to write variables or provided as configuration instructions.

### Suppression/disable conditions

- WHQL and the second Initiate Graphic Adapter occurrence retain GRAY_OUT_IF on SystemAccess+0 == 1; the referenced QuestionId changes from `0xF03` to `0xF2E`.
- Internal Graphics retains SUPPRESS_IF on SetupVolatileData+2 == 32; the referenced QuestionId changes from `0xF66` to `0xF92`.
- CSM Support retains a condition on SecureBoot+0 == 1, with reference `0xF5C → 0xF87`, as well as SUPPRESS_IF with constant expression UINT64(1).
- VGA Support retains a condition on Fast Boot == 0, reference `0xC30 → 0xC55`, and another SUPPRESS_IF with constant UINT64(1).
- Re-Size BAR appears under GRAY_OUT_IF on the .160 SystemAccess reference.

These are facts about the IFR tree and its operands. Determining whether an option is visible or editable in a specific session requires actual state and OEM browser behavior; it is not inferred only from the existence of a string. The JSON files preserve scopes, opcodes, values, options, defaults, and varstores for both versions.

Searches across **all decoded HII modules** found no Headless, VGA Detection, Halt On Error, Wait for F1, or serial redirection prompts in either version, according to the recorded patterns. [Negative searches](evidence/ifr-negative-searches.json). This does not prove that internal policies or dynamically constructed forms are absent. In particular, the F1/F2 wait exists in code even though no equivalent configurable question was found.

Re-Size BAR and Above 4G are not identified as solutions for missing graphics hardware. Enabling Internal Graphics also cannot create the iGPU that the i5-9400F in this project context does not have.

## 7. Separating evidence and uncertainty

| Claim | Class / confidence | Scope |
|---|---|---|
| Local images have the recorded hashes and were preserved | Fact / high | Local integrity; download authenticity still pending |
| AMITSE .160 adds a state-conditioned EFI_NOT_READY return | Fact / high | Instructions, CFG, and bytes validated |
| State 4 retains the GOP loop | Fact / high | No new local timeout on that path |
| TSE and Setup write 4 before UI paths | Fact / high | The new return does not unconditionally cover Setup |
| The new exit may help outside Setup | Inference / medium-high | Depends on state and later consumers |
| .160 guarantees headless operation with an i5-9400F and no GPU | Unproven hypothesis | No physical capture or observed boot |
| ClickBiosUi and other graphics PEs remain identical | Fact / high | Byte-for-byte identity; not identical context |
| The F1/F2 wait was removed | Refuted in reviewed function / high | Function .31C is identical, 920 bytes |
| A Headless option was added to extracted IFR | No evidence | Negative searches with stated coverage |
| A specific PEI VGA hang was fixed | Pending | Semantic reconstruction of new TEs is incomplete |
| Differences were introduced exactly in 2024 | Undetermined | Only the two endpoints were compared |
| Updating has a security rationale independent of headless operation | Inference supported by manufacturer advisory / high | Not equivalent to an independent audit of CVE/LogoFAIL fixes |

For the specific problem, the answer is: **there is a partial, verifiable improvement to the error path, but conditions remain that prevent claiming headless compatibility**. The most discriminating missing evidence would establish which state and phase the actual machine reaches. This phase preserves that uncertainty rather than replacing it with results from the prior phase's C model.

## 8. Reproduction and preservation

All new work is under `analysis/phase4/`. Scripts, logs, and Ghidra projects accompany the report. The original tools and phases 1–3 remain intact; their four manifests, including the AMITSE lab manifest, were checked.

```bash
cd .
python3 analysis/phase4/scripts/compare_inventory.py
python3 analysis/phase4/scripts/compare_bds.py
python3 analysis/phase4/scripts/compare_ifr.py
python3 analysis/phase4/scripts/validate_phase4.py
sha256sum --check --quiet analysis/SHA256SUMS
sha256sum --check --quiet analysis/phase2/SHA256SUMS
sha256sum --check --quiet analysis/phase3/SHA256SUMS
sha256sum --check --quiet analysis/phase3/AMITSE_LAB_SHA256SUMS
sha256sum --check --quiet analysis/phase4/SHA256SUMS
```

To repeat extraction from scratch, `scripts/extract_versions.py` reads both images and writes only to this phase's subdirectories. IFR validation uses the saved independent output from `ifrextract`; its command and Ghidra invocations are documented in [REPRODUCIR.md](REPRODUCIR.md). No installable images were generated and no boot test was performed.
