# Reproducible AMITSE Graphics Acquisition Lab

An independent C model that runs on the host, derived from static evidence from E7C31IMS.110. **It does not execute or emulate firmware instructions.** Its only services are in-memory mocks. It does not access devices, CMOS, NVRAM, efivarfs, or load PE files.

This lab adds work to `analysis/phase3/`; it preserves the [existing BDS report](../INFORME_FASE3_BDS.md), its projects, and its manifest. The [lab report](../INFORME_LABORATORIO_AMITSE.md) explains the correspondence, results, and limitations.

## Reproduce

Requirements: a C11 compiler, make, and Python 3 with its standard library. No Python packages or elevated privileges are required.

```bash
cd analysis/phase3/amitse-lab
make verify test
make analyze                   # additional static check with GCC -fanalyzer
python3 tests/render_results.py
./build/amitse-lab original gop_absent 12 3 trace
./build/amitse-lab bounded gop_late 12 3 trace
```

Interface: `original|bounded scenario [budget=12] [attempts=3] [trace]`. Output is JSON; with `trace`, JSONL events appear before the summary. Process exit code 0 means the experiment ran: the model's EFI_STATUS is in `result`. An original model interrupted by the observer shows `NOT_RETURNED`, not EFI_TIMEOUT.

`make sanitize` is an optional ASan/UBSan check. On this Fedora system, linking failed because `libasan.so.8.0.0` and `libubsan.so.1.0.0` were unavailable; no dependencies were installed. The functional tests and GCC -fanalyzer completed successfully. [Attempt log](results/sanitizer-build.log).

## Files

| File | Purpose |
|---|---|
| [src/model.c](src/model.c) | Original state machine and bounded policy, independent of the mocks |
| [src/mock.c](src/mock.c) | Simulated services, 19 scenarios, virtual time, and POST log |
| [src/main.c](src/main.c) | Observer with an external budget; does not add a timeout to the original model |
| [src/lab.h](src/lab.h) | Simplified contracts and 64-bit EFI_STATUS types |
| [tests/run_tests.py](tests/run_tests.py) | Tests for the C executable, trace oracles, and properties |
| [tests/check_evidence.py](tests/check_evidence.py) | Checks bytes/branches/GUID/graph against Ghidra exports and the original PE |
| [RESULTADOS.md](RESULTADOS.md) | Generated table of the 38 main runs |
| [results/results.json](results/results.json) | Measurements for all combinations |
| [results/test-summary.json](results/test-summary.json) | Status and number of checks |
| `results/*-original.jsonl`, `*-bounded.jsonl` | Individual events and summary for each experiment |

`make clean` removes only `build/` inside the lab. The scripts do not write to earlier phases or modify the Ghidra databases.

Late-availability scenarios count GOP requests or attempts to load the interface: there are no threads, real timers, or asynchronous driver dispatch. The 100 ms pause only increments a virtual counter. Interface tokens only check presence/absence; they do not implement the full GOP or MSI methods.
