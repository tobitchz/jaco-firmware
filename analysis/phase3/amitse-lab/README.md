# Laboratorio reproducible de adquisición gráfica de AMITSE

Modelo C independiente, ejecutable en el host, derivado de evidencias estáticas de E7C31IMS.110. **No ejecuta ni emula instrucciones del firmware.** Los únicos servicios son funciones mock en memoria. No hay acceso a dispositivos, CMOS, NVRAM, efivarfs ni carga de archivos PE.

Este laboratorio agrega trabajo a `analysis/phase3/`; conserva el [informe BDS existente](../INFORME_FASE3_BDS.md), sus proyectos y su manifiesto. El [informe del laboratorio](../INFORME_LABORATORIO_AMITSE.md) explica correspondencia, resultados y límites.

## Reproducir

Requisitos: compilador C11, make y Python 3 con biblioteca estándar. No requiere paquetes Python ni privilegios.

```bash
cd analysis/phase3/amitse-lab
make verify test
make analyze                   # comprobación estática adicional, GCC -fanalyzer
python3 tests/render_results.py
./build/amitse-lab original gop_absent 12 3 trace
./build/amitse-lab bounded gop_late 12 3 trace
```

Interfaz: `original|bounded escenario [presupuesto=12] [intentos=3] [trace]`. La salida es JSON; con `trace`, hay eventos JSONL antes del resumen. El código de proceso 0 indica que el experimento se ejecutó: el EFI_STATUS del modelo se encuentra en `result`. Un original interrumpido por el observador muestra `NOT_RETURNED`, no EFI_TIMEOUT.

`make sanitize` es una comprobación opcional con ASan/UBSan. En este Fedora falló el enlace por ausencia de `libasan.so.8.0.0` y `libubsan.so.1.0.0`; no se instalaron dependencias. La prueba funcional y GCC -fanalyzer sí finalizaron correctamente. [Log del intento](results/sanitizer-build.log).

## Archivos

| Archivo | Función |
|---|---|
| [src/model.c](src/model.c) | Máquina de estados original y política acotada, independientes de los mocks |
| [src/mock.c](src/mock.c) | Servicios simulados, 19 escenarios, tiempo virtual y registro POST |
| [src/main.c](src/main.c) | Observador con presupuesto externo; no agrega un timeout al modelo original |
| [src/lab.h](src/lab.h) | Contratos simplificados y tipos EFI_STATUS de 64 bits |
| [tests/run_tests.py](tests/run_tests.py) | Pruebas sobre el ejecutable C, oráculos de traza y propiedades |
| [tests/check_evidence.py](tests/check_evidence.py) | Verificación de bytes/ramas/GUID/grafo frente a exportaciones Ghidra y PE original |
| [RESULTADOS.md](RESULTADOS.md) | Tabla generada de las 38 ejecuciones principales |
| [results/results.json](results/results.json) | Mediciones de todas las combinaciones |
| [results/test-summary.json](results/test-summary.json) | Estado y cantidad de comprobaciones |
| `results/*-original.jsonl`, `*-bounded.jsonl` | Eventos individuales y resumen por experimento |

`make clean` elimina solamente `build/` dentro del laboratorio. Los scripts no escriben en fases anteriores ni abren las bases Ghidra para modificarlas.

Los escenarios de disponibilidad tardía cuentan solicitudes de GOP o intentos de cargar la interfaz: no hay hilos, temporizadores reales ni despacho asíncrono de drivers. La pausa de 100 ms solo incrementa un contador virtual. Los tokens de interfaz solo permiten verificar presencia/no presencia; no implementan los métodos completos de GOP o MSI.
