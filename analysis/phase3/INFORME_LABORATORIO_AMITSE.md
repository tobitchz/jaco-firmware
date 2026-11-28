# Phase 3: independent AMITSE graphics acquisition lab

Date: 2026-11-26. jaco-firmware project, MSI E7C31IMS.110. The [reproducible lab](amitse-lab/README.md) is entirely under `analysis/phase3/amitse-lab/`. The [previous BDS report](INFORME_FASE3_BDS.md), its projects and manifest, and earlier phases were preserved.

## Result

Two C models using simulated UEFI services were built: a reconstruction of the original acquisition flow and an experimental policy with bounded retries and error propagation. **38 scenario/model combinations and 223 checks passed.** Cases include permanently missing GOP, late availability, load/initialization failures, service errors, NULL pointers, and differences between warnings and EFI errors.

The simulation reproduces two distinct behaviors: missing GOP causes retries with A1 and Stall; GOP availability without the MSI interface causes retries without a pause. The experimental policy returns an error and does not mark continuation when its present-interface contract is not met. **This does not demonstrate that real AMITSE can continue without a GPU, and it does not produce a firmware patch.**

## 1. Provenance and evidence review

Exports from earlier Ghidra projects were reviewed, including metadata, Assembly, pseudocode, CFGs, and call graphs; the presence of projects `FirmwarePhase2`, `SupportPhase2`, `BdsArchitecture`, `EarlyDxe`, and `EarlyStages` was verified. The databases were preserved without reopening them for writing. The lab uses their existing exports and rechecks instructions against the original PE, avoiding sole reliance on decompiler pseudocode.

| Source | Identification |
|---|---|
| Original image | SHA-256 `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| Original AMITSE | SHA-256 `2c74ddf4ff7d549aa043e0d256aa095b888802bad0c3014fd7bb2830413c1c2a` |
| Routine | RVA `0x4A1A0`, PE preferred base zero |
| Modeled subflow | Selection and acquisition `0x4A96D..0x4AB0F`; continuation represented by a marker |
| GOP global | `0x139560` |
| MSI interface global | `0x1398C8` |
| Services | `gBS=0x1394F0`, second BS pointer `0x144E40` |

The [independent verifier](amitse-lab/tests/check_evidence.py) validates all exported instruction records for the routine, ten branch/call anchors, and three literal GUIDs. It also checks the graph edges connecting the alternate path to the graphics consumer. Its [JSON result](amitse-lab/results/evidence-check.json) records counts, addresses, and hashes.

| Resource | GUID / literal |
|---|---|
| GOP, literal `0x1227F8` | `9042a9de-23dc-4a38-96fb-7aded080516a` |
| MSI UI, literal `0x121888` | `dc113a49-a77e-49f9-8d09-9dbf776c6711` |
| Main UI file, literal `0x122808` | `70718a53-e05e-41a4-8420-378bea75951f` |
| Optional extension, constructed on the stack | `dc113a4a-a77e-49f9-8d09-9dbf776c6700` |

The extension is modeled using the flow already checked in phase 2; the new automated literal check covers the three resources stored in the PE listed above. [Exported original Assembly](../phase2/evidence/AMITSE.efi/0004a1a0.asm).

## 2. Original model: instruction correspondence

The new code in [model.c](amitse-lab/src/model.c) contains no machine code and does not link against firmware modules. Function `original_step` performs one semantic step per call. The observer can interrupt the simulation between steps; this budget does not affect decisions in the original model.

| Original instruction | Reconstructed behavior |
|---|---|
| `0x4A974 JNZ 0x4AB0F` | Cached MSI UI skips acquisition and extension |
| `0x4A9B5 CALL [BS+0x80]` | Installs callbacks; return value ignored |
| `0x4A9D2`, `0x4A9DB JGE` | Initial MSI UI lookup: accepts status without error bit, including warnings |
| `0x4AA01`, `0x4AA0D JZ` | GOP lookup: accepts the result only when status is exactly zero |
| `0x4AA16 OUT DX,AL` | Lab records an A1 event; it does not execute OUT |
| `0x4AA23 CALL [BS+0xF8]` | Stall for 100000 µs; return value ignored |
| `0x4AA29` | Clears GOP after a nonzero status |
| `0x4AA39 JZ 0x4AA8A` | Success with NULL GOP exits exceptionally to the extension path |
| `0x4AA55` | Calls main UI load helper; return value ignored |
| `0x4AA78`, `0x4AA84 JNZ 0x4A9E1` | Looks up MSI UI again and retries on nonzero status, without Stall on this branch |
| `0x4AAEC/0x4AAF5` | If extension lookup fails, tries one load; no equivalent loop |

Condensed pseudocode:

```c
if (cached_ui) goto continuation;
install_callbacks();                         // retorno ignorado
status = locate_msi_ui();
if (EFI_ERROR(status)) {
    do {
        if (!cached_gop) {
            status = locate_gop();
            if (status != EFI_SUCCESS) {
                record_A1(); stall_virtual(100000); cached_gop = NULL;
                    continue;
            }
            if (!cached_gop) break;          // original's exceptional branch
        }
        load_ui_file();                     // return value ignored
        status = locate_msi_ui();
    } while (status != EFI_SUCCESS);
}
try_optional_extension();
continuation_marker();                      // does not execute the real continuation
```

The complete C code keeps entry, retry, extension, and continuation state separate. It does not make the incorrect assumption that “any nonnegative status always ends the retry”: the initial MSI check uses sign, while GOP and MSI lookups inside the loop compare against zero.

**Static fact, high confidence:** no retry counter or local timeout appears in this subflow. **Model result:** with permanently negative responses, the state remains in retry until the observer suspends the test. The observed finite iteration count is not presented as a measurement of real firmware.

## 3. Simulated services and experiment control

The models receive a `Services` table with functions to locate protocols, load the UI file, install callbacks, Stall, and record POST events. The mock receives no firmware paths and does not execute PE images. Interface identifiers are local opaque objects: they allow presence checks but do not implement QueryMode, Blt, or private MSI methods.

`gop_after=3` means the third simulated lookup returns GOP; `ui_after_loads=3` makes the interface appear after the third applicable successful load attempt. These schedules depend on requests, not on a device or concurrently running driver. Errors may be permanent or transient depending on the scenario.

Stall only increments `virtual_us`. If the Stall mock fails, the requested duration is recorded but the virtual clock does not advance. A1 events are JSON lines, not processor I/O. Scenarios are deterministic and use neither randomness nor real delays.

The default budget of **12 external steps** allows observation of 11 retry iterations after entry. It does not measure CPU instructions. The original model's terminal state is `NOT_RETURNED` when the observer interrupts it, never an invented EFI_TIMEOUT.

LocateProtocol warnings, injected service errors, and success with a NULL pointer are adversarial tests of response handling. They are not presented as outputs expected from a conforming LocateProtocol: success with NULL violates the valid-interface expectation. Their results characterize the model's comparisons and preconditions; they do not establish a reproducible failure in normal firmware operation.

## 4. Bounded experimental policy

`bounded_step` implements a new policy, explicitly different from the firmware:

- Requires non-NULL GOP and MSI UI before the continuation marker, even if MSI UI was previously cached.
- Propagates installation errors, definitive acquisition/load errors, and Stall errors.
- Retries EFI_NOT_FOUND, EFI_NOT_READY, and EFI_TIMEOUT; treats EFI_DEVICE_ERROR as definitive.
- Defaults to three attempts and requests 100 ms of virtual time between retries, including when MSI UI is missing while GOP is available.
- Accepts warnings accompanied by a non-NULL interface; success or warning with a NULL interface returns EFI_PROTOCOL_ERROR.
- Returns EFI_TIMEOUT when transient attempts are exhausted; zero configured attempts returns EFI_INVALID_PARAMETER.
- Keeps the optional extension attempt as a nonfatal operation. It does not emit A1 because its diagnostic is the lab's structured result.

The transient/definitive classification and retry budget are lab choices, **not options discovered in Setup or an algorithm attributed to AMI**. This is not a headless implementation either: it explicitly fails when graphics resources are missing. Its contract checks for present pointers, not the full integrity of their method tables.

The limit bounds the number of attempts **if each service returns**. It is not a real-time timeout that can interrupt a hung service. A mock that did not return would prevent the step from advancing; current tests use services that always return.

## 5. Measured results

The [complete table](amitse-lab/RESULTADOS.md) contains 19 scenarios for two models, with JSONL traces and [JSON data](amitse-lab/results/results.json). Selected default results:

| Scenario | Reconstructed original model | Bounded model |
|---|---|---|
| GOP permanently absent | Observer suspends after 11 retries, 11 A1 events, and 1.1 s of requested/completed virtual time | EFI_TIMEOUT after 3 attempts; 2 pauses, 0.2 s virtual time |
| GOP available on third lookup | Continues; 2 A1 events and 2 pauses | Continues; 2 pauses; both resources present |
| GOP available only on fourth lookup | Continues on fourth attempt | Exhausts 3 attempts and returns EFI_TIMEOUT |
| Definitive UI initialization/load error | Keeps loading: 11 observed attempts without pauses | EFI_DEVICE_ERROR after first load |
| First load error is EFI_NOT_READY | Retries and continues without a pause | Retries after one pause and continues |
| GOP present, MSI UI permanently absent | 11 loads observed without pauses; does not return | EFI_TIMEOUT after 3 loads with pauses |
| MSI UI available after third load | Continues without pauses between those loads | Continues after 2 pauses |
| Callback installation error | Return ignored; may continue in this scenario | Error propagated before GOP lookup |
| Stall error with GOP absent | Retries; 11 requests, virtual clock remains at zero | EFI_DEVICE_ERROR after first Stall |
| Success with NULL GOP or NULL MSI UI | May mark continuation successful without meeting the graphics contract | EFI_PROTOCOL_ERROR; does not continue |
| GOP warning with a present pointer | Retries and clears GOP because it compares against zero | Accepts interface and continues |
| MSI UI warning during retry | Retries without a pause even if pointer is present | Accepts interface and continues |
| Cached MSI UI, no GOP | Continues without looking up GOP or extension | Does not skip GOP acquisition; ends with EFI_TIMEOUT |

Tests also verify invariants: increasing the external budget adds retries to the original model but does not change the bounded policy's terminal result; changing its limit from one to six coherently changes the number of lookups and pauses. Two oracles validate normal and no-GOP event order against the reviewed instruction sequence. These are not hardware tests or execution of the original bytes.

**Checks performed:**

| Check | Result |
|---|---|
| C11 build, `-Wall -Wextra -Wpedantic -Werror` | Passed |
| C executable tests | 38 combinations, 223 checks, PASS |
| GCC `-fanalyzer` | Completed with no diagnostics; [log](amitse-lab/results/static-analysis.log) |
| Original bytes, anchors, GUIDs, and call edges | PASS; [evidence](amitse-lab/results/evidence-check.json) |
| ASan/UBSan | **Not run**: link failed because libraries were unavailable; [log](amitse-lab/results/sanitizer-build.log) |
| Phase 1, 2, and previous BDS manifests | Match; preservation verified |

No libraries were installed to resolve the link failure. The additional static check does not replace sanitizers or prove the universal absence of memory errors.

## 6. Dependencies of the alternate text path

**Facts, high confidence:** the TSE service at `0x9DA4` checks RAM byte `0x13955E` at `0xA802`. If set, `0xA810` calls `0x3F974`; the other branch at `0xA81C` calls `0x15064`. Initializer `0x3F480`, referenced by the `0xFFFF0005` group table, writes 1 to that byte at `0x3F489`. This byte has not been identified as a “Headless” NVRAM variable.

Alternate function `0x15064` publishes an interface, initializes UI state, and uses objects/method tables and an interaction loop. Its export retains indirect calls to those object methods and grouped callbacks. A text-based main screen does not imply that those objects, protocols, or console devices can be absent. [Reviewed pseudocode](../phase2/evidence/AMITSE.efi/00015064.c).

The verified direct call graph contains:

```text
0x15064 → 0x25AA0 → 0x4E15C → 0x80444 → 0x4A1A0
                                               graphics acquisition
```

`0x80444` may set `0x13955E` again, acquire graphics, and call QueryMode through GOP. CALL `0x80559` has no NULL guard covering the invocation. Its path depends, among other state, on the received argument and a Setup read; phase 2 linked Setup+`0x1362` to **CPU Over Temperature Alert**. This is therefore a verified potential dependency, **not a claim that every text-interface entry triggers a thermal alert or hangs**. [Consumer](../phase2/evidence/AMITSE.efi/00080444.c), [Assembly](../phase2/evidence/AMITSE.efi/00080444.asm).

Another consumer, on the GUI path, calls an MSI UI method at `0x3FFA9`. An EFI_SUCCESS return from acquisition does not by itself guarantee usable pointers: the lab's NULL and cached-UI cases illustrate this distinction. The lab records the unmet precondition; it does not trigger a NULL dereference or simulate that call as if it had succeeded.

**Inference, medium-high confidence:** selecting the alternate branch is not enough to demonstrate operation without GOP. Dependencies involving the console, events, UI objects, alerts, and indirect callbacks must be resolved.

**Pending:** fully reconstruct console/object methods reachable from `0x15064`, their conditions, and specific protocols; validate which alerts are reachable with actual Setup state. The current lab does not implement a mock text console or claim to have executed that full path.

## 7. Differences and limits compared with real firmware

| Aspect | Lab | Limitation of the conclusion |
|---|---|---|
| Execution | Standalone host C program | Not p-code/x86 emulation or PE execution |
| UEFI services | Simplified contracts with context and enums | Does not reproduce EFIAPI ABI, TPL, or all UEFI structures |
| UI loading | Mock counter/state | Does not run LoadImage/StartImage, security checks, or real initializers |
| GOP and MSI interface | Non-NULL tokens | Does not validate Mode, QueryMode, Blt, or private vtables |
| LocateProtocol failure | Mock deterministically clears output | Does not study every case where prior pointers remain after failure |
| Late availability | Threshold by lookups/loads | Does not test asynchronous DXE dispatch, PCI timing, or real event arrival |
| Stall | Virtual clock | Does not measure POST time or guarantee a boot deadline |
| Continuation `0x4AB0F..0x4AD76` | Model marker and result | Omits real UI configuration, variables, and callbacks; does not guarantee their return |
| Optional extension | Simulated lookup and one load | Does not validate side effects or services it may publish |
| Missing GPU | GOP unavailable in mock | A physically missing GPU and an unavailable protocol are not equivalent states on every platform |
| Alternate path | Static dependency evidence | Text engine and callbacks are not executed |

**Established facts:** the static flow has the documented branches and comparisons; the C code reproduces the defined scenarios; the original files retained their hashes. **Inference:** an explicit error policy prevents this model from continuing with missing resources. **Open hypothesis:** that policy might be integrated into a real boot architecture without breaking contracts; this is neither validated nor applied here.

The lab's practical conclusion is limited: error handling and retry limits can be studied and compared without touching firmware, but returning an error does not ensure that real callers handle it. Moving toward real emulation would require executing original bytes with intercepted services and observing later dependencies, keeping that evidence separate from this model's results.

## 8. Reproduction and preservation

```bash
cd .
make -C analysis/phase3/amitse-lab verify test analyze
python3 analysis/phase3/amitse-lab/tests/render_results.py
sha256sum --check --quiet analysis/SHA256SUMS
sha256sum --check --quiet analysis/phase2/SHA256SUMS
sha256sum --check --quiet analysis/phase3/SHA256SUMS
sha256sum --check --quiet analysis/phase3/AMITSE_LAB_SHA256SUMS
```

The tools already available are GCC 15.3.1 and Python 3.14.7. New artifacts have their own `AMITSE_LAB_SHA256SUMS` manifest; the previous BDS manifest was not overwritten. The only new executables are host analysis programs, not UEFI images or installable firmware. No original binaries, NVRAM variables, or physical devices were modified.
