# Resultados medidos del modelo C

Presupuesto externo: 12 pasos semánticos; política acotada: 3 intentos. Tiempo virtual, sin esperas reales. «Suspendido» no es un retorno ni timeout del modelo original.

| Escenario | Modelo | Resultado | Intentos | A1 | Stall | µs virtuales | GOP/UI |
|---|---|---|---:|---:|---:|---:|---|
| gop_absent | original | Suspendido por observador | 11 | 11 | 11 | 1100000 | 0/0 |
| gop_absent | bounded | EFI_TIMEOUT | 3 | 0 | 2 | 200000 | 0/0 |
| gop_late | original | EFI_SUCCESS | 3 | 2 | 2 | 200000 | 1/1 |
| gop_late | bounded | EFI_SUCCESS | 3 | 0 | 2 | 200000 | 1/1 |
| gop_too_late | original | EFI_SUCCESS | 4 | 3 | 3 | 300000 | 1/1 |
| gop_too_late | bounded | EFI_TIMEOUT | 3 | 0 | 2 | 200000 | 0/0 |
| normal | original | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| normal | bounded | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| gop_device_error | original | Suspendido por observador | 11 | 11 | 11 | 1100000 | 0/0 |
| gop_device_error | bounded | EFI_DEVICE_ERROR | 1 | 0 | 0 | 0 | 0/0 |
| load_device_error | original | Suspendido por observador | 11 | 0 | 0 | 0 | 1/0 |
| load_device_error | bounded | EFI_DEVICE_ERROR | 1 | 0 | 0 | 0 | 1/0 |
| load_transient | original | EFI_SUCCESS | 2 | 0 | 0 | 0 | 1/1 |
| load_transient | bounded | EFI_SUCCESS | 2 | 0 | 1 | 100000 | 1/1 |
| ui_absent | original | Suspendido por observador | 11 | 0 | 0 | 0 | 1/0 |
| ui_absent | bounded | EFI_TIMEOUT | 3 | 0 | 2 | 200000 | 1/0 |
| ui_late | original | EFI_SUCCESS | 3 | 0 | 0 | 0 | 1/1 |
| ui_late | bounded | EFI_SUCCESS | 3 | 0 | 2 | 200000 | 1/1 |
| install_error | original | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| install_error | bounded | EFI_DEVICE_ERROR | 0 | 0 | 0 | 0 | 0/0 |
| stall_error | original | Suspendido por observador | 11 | 11 | 11 | 0 | 0/0 |
| stall_error | bounded | EFI_DEVICE_ERROR | 1 | 0 | 1 | 0 | 0/0 |
| success_null_gop | original | EFI_SUCCESS | 1 | 0 | 0 | 0 | 0/0 |
| success_null_gop | bounded | EFI_PROTOCOL_ERROR | 1 | 0 | 0 | 0 | 0/0 |
| success_null_ui | original | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/0 |
| success_null_ui | bounded | EFI_PROTOCOL_ERROR | 1 | 0 | 0 | 0 | 1/0 |
| warning_gop | original | Suspendido por observador | 11 | 11 | 11 | 1100000 | 0/0 |
| warning_gop | bounded | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| warning_ui_initial | original | EFI_SUCCESS | 0 | 0 | 0 | 0 | 0/1 |
| warning_ui_initial | bounded | EFI_TIMEOUT | 3 | 0 | 2 | 200000 | 0/0 |
| warning_ui_retry | original | Suspendido por observador | 11 | 0 | 0 | 0 | 1/1 |
| warning_ui_retry | bounded | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| cached_ui_no_gop | original | EFI_SUCCESS | 0 | 0 | 0 | 0 | 0/1 |
| cached_ui_no_gop | bounded | EFI_TIMEOUT | 3 | 0 | 2 | 200000 | 0/1 |
| cached_gop | original | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| cached_gop | bounded | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| extension_present | original | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
| extension_present | bounded | EFI_SUCCESS | 1 | 0 | 0 | 0 | 1/1 |
