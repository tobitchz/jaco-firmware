# jaco-firmware

Investigación estática del firmware AMI UEFI de la **MSI B365M PRO-VH (MS-7C31)**, motivada por un servidor con Intel Core i5-9400F que no arranca sin GPU dedicada.

**Estado: archivado temporalmente.** La investigación no demuestra todavía un arranque headless funcional. No se generaron parches ni se flashearon dispositivos.

## Resultado principal

La comparación E7C31IMS.110 → E7C31IMS.160 identifica una salida nueva de AMITSE con `EFI_NOT_READY` cuando falta GOP en determinados estados. El bucle persiste en el estado de Setup; también permanece la espera condicionada de F1/F2. Actualizar tiene un motivo de seguridad documentado, pero **no constituye una solución headless confirmada**.

Los informes separan hechos comprobados, inferencias e hipótesis pendientes. La integridad de las imágenes locales está registrada; su autenticación contra el objeto de descarga oficial quedó pendiente.

## Recorrido de la investigación

| Trabajo | Documento |
|---|---|
| Fase 1: extracción, módulos e IFR | [Informe técnico](analysis/INFORME_TECNICO.md) |
| Fase 2: adquisición gráfica AMITSE en Ghidra | [Informe Ghidra](analysis/phase2/INFORME_FASE2_GHIDRA.md) |
| Fase 3: dispatcher BDS y BootOrder | [Arquitectura BDS](analysis/phase3/INFORME_FASE3_BDS.md) |
| Laboratorio C independiente de AMITSE | [Informe](analysis/phase3/INFORME_LABORATORIO_AMITSE.md) · [Código y uso](analysis/phase3/amitse-lab/README.md) |
| Fase 4: BIOS .110 frente a .160 | [Informe comparativo](analysis/phase4/INFORME_COMPARATIVO.md) |

## Ejecutar el laboratorio sin firmware

Requisitos: compilador C11, make y Python 3. Solo se usan funciones mock y memoria del proceso.

```bash
make -C analysis/phase3/amitse-lab test
make -C analysis/phase3/amitse-lab analyze  # GCC -fanalyzer
./analysis/phase3/amitse-lab/build/amitse-lab original gop_absent 12 3 trace
./analysis/phase3/amitse-lab/build/amitse-lab bounded gop_late 12 3 trace
```

Se validaron **38 combinaciones de escenario/modelo y 223 comprobaciones**. Se estudian ausencia permanente de GOP, disponibilidad tardía, fallos de inicialización, warnings y resultados NULL anómalos. El modelo C es una reconstrucción semántica: **no ejecuta los bytes de AMITSE ni emula el POST completo**.

`make verify` requiere el archivo privado completo: accede a los PE originales y al inventario de proyectos Ghidra. La CI pública ejecuta las pruebas del modelo y el análisis estático, sin firmware. ASan/UBSan no se ejecutaron en la sesión original porque faltaban sus bibliotecas; los logs lo registran.

## Qué contiene esta copia

Informes, scripts, inventarios, hashes, exports seleccionados de Ghidra y resultados del laboratorio. Se excluyen imágenes de BIOS, PE/TE extraídos, bases Ghidra, perfiles, cachés, herramientas compiladas y volcados masivos regenerables. Los hashes de los originales se conservan como referencias.

Los documentos históricos incluyen comandos y referencias al archivo local completo que no están disponibles en esta distribución. Los enlaces a artefactos omitidos se presentan como referencias de archivo, no como descargas. Para repetir el análisis completo hay que obtener las imágenes por separado y reconstruir las herramientas según su procedencia; consultar [reproducción de fase 4](analysis/phase4/REPRODUCIR.md).

La copia de publicación normaliza las rutas locales y el nombre de usuario; no modifica el archivo de investigación original. [Política y selección](publication/SELECTION.json), [procedencia por archivo](publication/PROVENANCE.json), [alcance de la distribución](PUBLICATION.md).

## Integridad

```bash
python3 scripts/audit_publication.py
sha256sum --check --quiet SHA256SUMS
```

`SHA256SUMS` corresponde a esta copia. Los manifiestos históricos completos no se incluyen, porque abarcan archivos privados y generados ausentes. Ejecutar herramientas que regeneren resultados puede cambiar sus hashes; conservar una copia del snapshot antes de hacerlo.

No se ha asignado una licencia general nueva. Las fuentes y materiales de terceros conservan sus avisos y procedencia: [THIRD_PARTY_NOTICES.md](THIRD_PARTY_NOTICES.md).
