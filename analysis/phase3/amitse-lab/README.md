# Reproducible AMITSE Graphics Acquisition Lab

I built this C model from static evidence in E7C31IMS.110. It runs on the host with in-memory mock services. It models selected behavior without executing firmware instructions or accessing devices, CMOS, NVRAM, efivarfs, or PE loaders.

The lab is in `analysis/phase3/amitse-lab/`. I retained the [BDS report](../INFORME_FASE3_BDS.md), its projects, and its manifest. The [lab report](../INFORME_LABORATORIO_AMITSE.md) explains how the model maps to the instructions and discusses its results and limits.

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

Interface: `original|bounded scenario [budget=12] [attempts=3] [trace]`. Output is JSON; `trace` prints JSONL events before the summary. Exit code 0 indicates that the experiment ran. The model’s EFI_STATUS is in `result`. If the observer interrupts the original model, the result is `NOT_RETURNED`.

`make sanitize` runs an optional ASan/UBSan check. On the Fedora system used for this investigation, linking failed because `libasan.so.8.0.0` and `libubsan.so.1.0.0` were unavailable. I did not install them. The functional tests and GCC `-fanalyzer` completed successfully. [Attempt log](results/sanitizer-build.log).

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

Late-availability scenarios count GOP requests or interface load attempts. The 100 ms pause advances a virtual counter; driver dispatch and timers are not modeled. Interface tokens indicate whether an interface is present. They do not implement GOP or private MSI methods.
