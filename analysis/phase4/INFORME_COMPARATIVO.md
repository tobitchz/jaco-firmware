# Fase 4 — E7C31IMS.110 frente a E7C31IMS.160

MSI B365M PRO-VH, MS-7C31. Fecha de análisis: 2026-11-26. Exclusivamente análisis estático de archivos locales; sin ejecutar firmware, modificar imágenes, acceder a NVRAM ni operar sobre dispositivos físicos.

## Conclusión y recomendación

**Sí existe un cambio comprobado en el tratamiento de GOP ausente:** AMITSE .160 incorpora una salida que devuelve EFI_NOT_READY cuando falla LocateProtocol(GOP) y un estado interno es distinto de 4. En .110 esa rama no existe y se reintenta con A1/Stall.

**No se demuestra una solución general de arranque headless.** La .160 conserva el bucle cuando el estado vale 4; el servicio TSE y las entradas de Setup gráfica y alternativa establecen ese valor. Además, el consumidor gráfico de la alerta térmica conserva una llamada por GOP sin comprobación del retorno de adquisición. La espera condicionada de F1/F2 de MsiFastBootDxe permanece **idéntica byte a byte** en la función examinada, y ClickBiosUi sigue siendo exactamente el mismo PE.

**Recomendación:** actualizar a la versión oficial .160 tiene fundamento como mantenimiento de seguridad, dadas las correcciones publicadas. No conviene presentarla como reparación confirmada del bloqueo sin GPU ni esperar que agregue un modo Headless seleccionable. El cambio de AMITSE justifica interés técnico en una futura validación, pero puede no ayudar si la máquina entra en el estado de Setup o se bloquea antes. Esta fase no realiza ni prescribe operaciones de flasheo.

La recomendación se refiere a una versión obtenida y verificada desde el canal oficial. Aquí se verificaron los hashes e integridad de las imágenes locales; **no se completó su autenticación contra el objeto de descarga publicado por MSI**, por el límite de procedencia explicado a continuación.

## 1. Imágenes, hashes y procedencia

| Versión | Archivo local | Tamaño | SHA-256 calculado |
|---|---|---:|---|
| .110 | `7C31v11/E7C31IMS.110` | 16777216 bytes | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| .160 | `7C31v16/7C31v160/E7C31IMS.160` | 16777216 bytes | `5a5d8fd3f437086a91e48efda93ccbf68155d3fe01023c9522d69007c2ac1afd` |

La página oficial indexada identifica 7C31v11 con fecha 2019-04-09 y 7C31v16 con fecha 2024-08-09. Para .160 declara la corrección CVE-2024-36877. El índice oficial también distingue una beta 7C31v162 de 2021; **esa beta no es el archivo comparado**. [Soporte MSI](https://jp.msi.com/Motherboard/B365M-PRO-VH/support), [espejo regional](https://it.msi.com/Motherboard/B365M-PRO-VH/support).

Los hashes publicados asociados a las entradas de descarga son diferentes de los hashes de los archivos raw locales:

| Entrada de descarga | SHA-256 publicado asociado |
|---|---|
| 7C31v11 | `76793d982024593463071bd85d693f905a293a93c25220a4d31d4bd525647c23` |
| 7C31v16 | `3c7768805fd7d1a670285ef4f6a3082d7033dbc0f1187e1bdbce7a979e2fd49a` |

No se considera esa diferencia prueba de modificación: no se obtuvo el objeto que MSI hasheó. La descarga directa de `7C31v16.zip` falló con `curl: Could not resolve host: download.msi.com`. El objeto publicado puede ser un paquete distinto del raw de 16 MiB; **su alcance exacto no se verificó**. Tampoco se presenta el hash local como una firma de autenticidad. Las entradas de BIOS se recuperaron mediante resultados indexados del dominio MSI; la apertura directa de las páginas devolvió una estructura HTML dinámica sin esas entradas. [Registro de procedencia y límites](sources/official-provenance.json).

Las notas locales que acompañan .160, conservadas sin alterar y [copiadas como evidencia](sources/7C31v1x160.txt), tienen fecha interna 2024/08/02 y mencionan CVE-2024-36877 y LogoFAIL. El aviso de seguridad de MSI confirma la publicación de una corrección del SMM Handler para ese CVE. Esto fundamenta el motivo de seguridad; no documenta headless. [Avisos oficiales MSI](https://www.msi.com/support/security-advisory).

**Límite temporal:** comparar únicamente los extremos .110 y .160 no identifica en qué actualización intermedia apareció cada diferencia. No se atribuye la rama nueva de AMITSE específicamente al parche de agosto de 2024 ni a LogoFAIL.

## 2. Herramientas, método y cobertura

Se reutilizaron los extractores de fase 1, 7-Zip 26.02, Universal IFR Extractor ya compilado y Ghidra 12.1.2 FLATPAK. No se instalaron dependencias. Los scripts anteriores se leyeron sin modificarlos; un wrapper cambia exclusivamente el archivo de entrada y el directorio de salida durante su ejecución. [Wrapper y procedencia](scripts/extract_versions.py), [hashes de herramientas e imágenes](evidence/extraction-provenance.json).

La extracción y decodificación de **ambas** imágenes se repitió en directorios separados `110/` y `160/`, sin escribir sobre los resultados anteriores. Los cinco volúmenes de cada imagen tienen checksum de cabecera válido y extracción 7-Zip con salida cero.

El inventario compara GUID FFS completos. Dos GUID se repiten en distintos volúmenes; en esos casos se emparejan por GUID y volumen, sin fusionarlos. La asociación corrige el problema del prefijo `DE23ACEE`: PchInitDxe y SaInitDxe son módulos distintos. Todos los ejecutables extraídos de cada imagen quedaron asociados una sola vez a su registro FFS. [Comparador](scripts/compare_inventory.py).

Se conservaron proyectos Ghidra nuevos `AMITSE160`, `Bds160` y `Support160`. La exportación examinada contiene 322 funciones de cinco módulos y **29031 registros de instrucciones contrastados contra sus bytes originales**, sin errores de decompilación en las funciones exportadas. Las direcciones antiguas no se usaron como semillas BDS de .160. [Validación](evidence/validation.json), [exportador](scripts/ExportPhase4.java).

El log de importación AMITSE registra cuatro diagnósticos `Invalid GIF data` del detector automático de recursos. Se conservaron: esos objetos no se usaron para determinar el flujo gráfico ni se interpretan como prueba de una vulnerabilidad. La decompilación seleccionada y la comparación de sus instrucciones contra el PE finalizaron correctamente; no se afirma una importación sin diagnósticos de todo tipo.

Las direcciones que siguen son RVA en el PE correspondiente, con base preferida cero para los módulos citados. No son offsets de la imagen SPI. Ghidra altera exclusivamente su propia base de análisis; no exporta firmware modificado. El cambio de hashes o tamaños no se interpreta automáticamente como cambio de comportamiento.

## 3. Inventario de módulos

| Medida | .110 | .160 |
|---|---:|---:|
| Volúmenes FV detectados | 5 | 5 |
| Archivos FFS, incluido padding | 447 | 452 |
| Ejecutables extraídos EFI/TE | 344 | 350 |
| Miembros asociados, excluidos archivos de padding | 562 | 574 |
| Módulos con paquetes HII | 20 | 21 |

La comparación, excluyendo PAD, produce 170 registros con payloads asociados idénticos, 262 con payloads diferentes, 8 incorporaciones y 1 eliminación. Otros cinco registros se comparan solo por FFS: dos idénticos y tres distintos. Las diferencias de padding explican que el incremento total FFS sea cinco y no el neto de siete registros sin PAD. [Resumen](evidence/inventory-summary.json).

El [inventario completo](INVENTARIO_MODULOS.md) contiene GUID, tamaños FFS y estado. Los JSON [por versión](110/evidence/inventory.json), [de .160](160/evidence/inventory.json) y [comparativo](evidence/module-comparison.json) conservan SHA-256 completos del FFS y de sus miembros, tamaños descomprimidos y hashes de secciones PE.

Entre las incorporaciones figuran TCMPEI, TCMDXE, AmiCspGlobalNvsDxe, SmmConfidentialMem, TpmNvmeSupport y NvmeRstPassword, además de recursos freeform. La eliminación corresponde a un recurso JPEG. Sus nombres no demuestran ninguna nueva política de arranque sin GPU.

### Módulos relacionados con la investigación gráfica

| Módulo | GUID FFS | Bytes payload .110 → .160 | Resultado |
|---|---|---:|---|
| AMITSE | `b1da0adf-4f77-4070-a88e-bffe1c60529a` | 7908192 → 7943936 | PE y .text diferentes; cambio de error demostrado |
| Bds | `8f4b8f82-9b91-4028-86e6-f4db7d4c1dff` | 106880 → 114976 | PE y .text diferentes; tabla de 71 → 73 etapas |
| ClickBiosUi | `70718a53-e05e-41a4-8420-378bea75951f` | 260320 → 260320 | PE completo idéntico |
| ClickBiosUiEx | `b232ade2-2b22-4fc1-a726-73752d38c76d` | 18912 → 18912 | PE completo idéntico |
| GraphicsAlgorithm | `96f19fda-dfc3-4353-9fa8-63c09299518a` | 29664 → 29664 | PE completo idéntico |
| GraphicsAlgorithmEx | `4d912afa-1045-46e7-ad9a-96109c1f248f` | 66048 → 66048 | PE completo idéntico |
| GraphicsConsole | `43e7abdd-e352-4cfb-a230-4cdc1d350e5c` | 21664 → 21664 | PE completo idéntico |
| GopDebugDxe | `b8fe3d49-dcf3-4cbb-8070-47b4f5a34559` | 1472 → 1472 | PE completo idéntico |
| GraphicsOutputTools | `dd9978ae-fbab-4165-b50a-90be37156ef8` | 12640 → 12640 | Hash diferente; mismo tamaño no implica igualdad |
| MsiFastBootDxe | `e65eba81-f97c-675c-3acd-3f7f588437b8` | 6368 → 6368 | PE diferente; espera F1/F2 idéntica |
| SaInitDxe | `de23acee-cf55-4fb6-aa77-984ab53de811` | 51456 → 51520 | Cambia; conserva el guard local de dispositivo ausente |
| NbPei | `79aa6086-035a-4ad9-a89a-a6d5aa27f0e2` | 14848 → 14160 | TE diferente; cambio semántico VGA no demostrado |
| SiInit | `299d6f8b-2ec9-4e40-9ec6-ddaa7ebf5fd9` | 138056 → 143464 | TE diferente |
| SiInitPreMem | `a8499e65-a6f6-48b0-96db-45c266030d83` | 360064 → 362376 | TE diferente |
| PlatformInit | `59add62d-a1c0-44c5-a90f-a1168770468c` | 73912 → 77344 | TE diferente |
| PlatformInitPreMem | `eeee611d-f78f-4fb9-b868-55907f169280` | 69504 → 73056 | TE diferente |

Los [hashes completos de estos módulos y Setup](HASHES_MODULOS_GRAFICOS.md) permiten verificar las identidades. Que varios PE gráficos sean idénticos demuestra que sus instrucciones no cambiaron; **no** demuestra que su contexto de ejecución sea idéntico, porque AMITSE, BDS, Setup y otros productores sí cambian.

## 4. AMITSE: diferencia concreta ante GOP ausente

| Elemento | .110 | .160 |
|---|---:|---:|
| Rutina de adquisición | `0x4A1A0` | `0x4C598` |
| GOP global | `0x139560` | `0x142500` |
| MSI UI global | `0x1398C8` | `0x142870` |
| Literal GUID GOP | `0x1227F8` | `0x128418` |
| Literal GUID MSI UI | `0x121888` | `0x127AD8` |
| LoadFirmwareFile helper | `0x49FE8` | `0x4C3E0` |
| Estado que controla la salida nueva | No se comprueba en la rama de fallo GOP | QWORD RAM `0x142540` |

Los GUID solicitados siguen siendo GOP `9042a9de-23dc-4a38-96fb-7aded080516a` y MSI UI `dc113a49-a77e-49f9-8d09-9dbf776c6711`. El cambio no consiste en pedir un protocolo gráfico distinto.

### Hecho demostrado, confianza alta

En .110, tras LocateProtocol(GOP) distinto de cero, se emite A1, se solicita Stall(100000 µs), se borra GOP y se vuelve al bucle. En .160 se inserta esta comprobación **antes** de A1/Stall:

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
0004d0b6  ebe6                JMP 0x4D09E              ; epílogo: EFI_NOT_READY
```

Pseudocódigo de la diferencia, sin reproducir la inicialización UI completa:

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

No se transforma el bucle en una política general de tres intentos ni se agrega un timeout local para el estado 4. La rama tampoco cubre por sí misma el caso GOP disponible pero MSI UI ausente: ese reintento persiste después del helper de carga. La comparación inicial MSI sigue usando signo, mientras las pruebas del reintento usan status cero.

La salida EFI_NOT_READY va directamente al epílogo: omite la continuación de configuración UI y callbacks de esa invocación. Que deje de esperar no significa que haya producido interfaces utilizables ni que sus llamadores puedan continuar sin completar esa inicialización.

Fuentes: [C .160](evidence/ghidra/AMITSE.efi/0004c598.c), [Assembly](evidence/ghidra/AMITSE.efi/0004c598.asm), [CFG](evidence/ghidra/AMITSE.efi/0004c598-cfg.json), [rutina .110 preservada](../phase2/evidence/AMITSE.efi/0004a1a0.asm). El verificador contrasta expresamente los bytes de la comparación nueva, el salto de salida, el retorno EFI_NOT_READY y el backedge.

### Estado interno y alcance real de la mejora

**Hechos, confianza alta:**

- El servicio TSE de .160 está en `0x9D20`; su interfaz publicada en `0x12B660` contiene ese primer puntero. En `0xA771` escribe 4 en `0x142540` antes de escoger la interfaz gráfica `0x41764` o la alternativa `0x152D4`.
- La rutina gráfica vuelve a escribir 4 en `0x4182F`, antes de llamar a adquisición en `0x41893`.
- La alternativa `0x152D4` también escribe 4, en `0x15329`. Elegir esa alternativa no garantiza salir por EFI_NOT_READY si posteriormente se alcanza la adquisición bajo ese estado.
- Hay otros productores del estado y otros valores. No se identifica este QWORD como una variable IFR/NVRAM «Headless»; su interpretación como estado de ejecución UI es una inferencia sustentada por esas escrituras.

[Servicio TSE](evidence/ghidra/AMITSE.efi/00009d20.c), [GUI](evidence/ghidra/AMITSE.efi/00041764.c), [alternativa](evidence/ghidra/AMITSE.efi/000152d4.c), [referencias al estado](evidence/ghidra/AMITSE.efi/global-xrefs.json).

Las escrituras de 4 son hechos locales: si ese valor se conserva hasta la consulta GOP, se mantiene la espera. No se cerró el efecto de todos los hooks y callbacks intermedios sobre el estado, ni se observó su valor en el servidor.

**Otro hecho que limita el bypass:** `0x82F44`, consumidor comparable a `0x80444` en .110, llama a adquisición en `0x8302C`, carga GOP y termina invocando su primer método en `0x83058`. No comprueba el EFI_STATUS de adquisición ni protege esa invocación frente a GOP NULL. La ruta está condicionada por su argumento y por Setup/alerta térmica; no se afirma que sea siempre alcanzada al retirar la GPU. [Assembly del consumidor](evidence/ghidra/AMITSE.efi/00082f44.asm).

**Inferencia, confianza media-alta:** la salida nueva puede evitar una espera en contextos distintos del estado 4, pero no garantiza que todos sus llamadores toleren recursos gráficos ausentes. Las rutas Setup conservan explícitamente la condición de espera. **Hipótesis pendiente:** que la secuencia real del servidor use un contexto beneficiado por el retorno nuevo y pueda llegar a BootOrder.

## 5. BDS, ClickBiosUi y bloqueos anteriores

### BDS

Las tablas se descubrieron por etiquetas y punteros de cada PE, comprobando terminadores, en lugar de trasladar offsets antiguos:

| Elemento | .110 | .160 |
|---|---:|---:|
| Tabla de funciones | `0x13D40` | `0x15780` |
| Tabla de etiquetas | `0x13F80` | `0x159D0` |
| Etapas | 71 | 73 |
| Dispatcher | `0x235C` | `0x2364` |
| HandoffToTse | índice 69, `0x22A0` | índice 71, `0x22A8` |
| ReadBootOptionAndBoot | índice 70, `0x2440` | índice 72, `0x2448` |

Se agregan las etapas etiquetadas `AmiConnectPcieNvme` y `CollectSdioBbsDevices`. `StartUsbControllers`/`ConnectUsbConIn` pasan a etiquetas terminadas en `Ex`. El nombre de una etapa no basta para atribuirle política headless. [Tablas completas y diff](BDS_COMPARADO.md).

El núcleo del dispatcher .160 mantiene CALL indirecto en `0x242A`, carga la siguiente función e ignora el resultado anterior, como .110. Handoff .160 sigue localizando TSE y retorna cuando falla; si lo encuentra llama al primer método sin timeout local. Luego la tabla conserva el fallback BootOrder, que llama al helper UEFI `0xCD0` y puede alcanzar LoadImage/StartImage. No se encontró una nueva selección explícita «no hay GPU ⇒ saltear TSE» en ese handoff.

[Dispatcher .160](evidence/ghidra/Bds.efi/00002364.asm), [Handoff .160](evidence/ghidra/Bds.efi/000022a8.c), [fallback .160](evidence/ghidra/Bds.efi/00002448.c), [helper](evidence/ghidra/Bds.efi/00000cd0.c). La continuidad real sigue dependiendo de controladores, callbacks y del cargador; esta fase no ejecuta esas rutas.

### ClickBiosUi y MsiFastBootDxe

ClickBiosUi, ClickBiosUiEx, GraphicsAlgorithm, GraphicsAlgorithmEx y GraphicsConsole son idénticos en sus payloads completos. En particular, la dependencia de GOP de la entrada ClickBiosUi revisada anteriormente sigue presente, incluidas sus rutas de error; la igualdad del PE permite reutilizar esa evidencia con confianza alta. [Evidencia GOP de ClickBiosUi](../evidence/ClickBiosUi-GOP-required.txt).

MsiFastBootDxe cambia de hash global, pero las funciones `0x31C`, `0x2E4` y `0x2A8` son idénticas byte a byte: **920, 56 y 59 bytes**, respectivamente. La primera conserva la búsqueda de SimpleTextOut y la condición de nibble CMOS `0xDA == 1`, seguida de aviso y espera F1/F2 sin timeout local. Los helpers conservan las lecturas/escrituras de CMOS extendido observadas estáticamente. [C .160](evidence/ghidra/MsiFastBootDxe.efi/0000031c.c), [comparación de bytes](evidence/validation.json). Nada de esas operaciones se ejecutó sobre hardware.

### System Agent y PEI

SaInitDxe conserva un guard de lectura `0xE0010000 == 0xFFFFFFFF` que omite el cuerpo de IntelGraphicsMem y retorna localmente con éxito. La función se desplaza de `0x1BC4` a `0x1B90`; el salto relevante de .160 está en `0x1C42`. [C nuevo](evidence/ghidra/SaInitDxe.efi/00001b90.c), [Assembly](evidence/ghidra/SaInitDxe.efi/00001b90.asm). Su interpretación como ausencia de IGD bajo el mapeo ECAM usado es consistente con el análisis anterior; no demuestra que todos los callbacks SA toleren ausencia de cualquier GPU.

NbPei, SiInit, SiInitPreMem y módulos de plataforma cambian en tamaño/hash. Esta fase no reconstruye completamente sus grafos y esperas de hardware para .160. **No se demuestra ni se descarta una eliminación de un bloqueo VGA anterior a AMITSE en esos módulos.** Diferencias por recompilación, direcciones o estructura de configuración no bastan para atribuirles una política nueva.

## 6. Formularios IFR y configuración

| Medida | .110 | .160 |
|---|---:|---:|
| Preguntas HII decodificadas | 4797 | 4866 |
| Preguntas de Setup | 4386 | 4455 |
| Errores de decodificación de strings HII | 0 | 0 |

El Universal IFR Extractor independiente coincide con los **32395 opcodes** Setup de .160, sin diferencias en bytes. [Resumen y validación cruzada](evidence/ifr-summary.json).

Hay una renumeración extensa de QuestionIds, FormIds y offsets de variables. La comparación exacta por identificadores arroja numerosas altas/bajas estructurales; **no se interpretan como miles de opciones nuevas o eliminadas**. Se agrega una vista lógica por módulo, GUID FormSet, título de formulario, texto de pregunta y variable, con ordinal para duplicados. Es un emparejamiento heurístico, declarado como tal, que conserva las expresiones originales para revisión. [IFR gráfico comparado](IFR_GRAFICOS.md), comparación exacta (`evidence/ifr-comparison.json`, artefacto del archivo local completo), vista lógica (`evidence/ifr-logical-comparison.json`, artefacto del archivo local completo).

### Opciones representativas y offsets

| Opción | Offset Setup .110 → .160 | Opciones / diferencia demostrada |
|---|---|---|
| Initiate Graphic Adapter | `0x8B3 → 0x8B7` | PEG=1, IGD=0, conservadas; aparece en dos formularios |
| Internal Graphics | `0x8BF → 0x8C3` | Auto=2, Disabled=0, Enabled=1, conservadas |
| VGA Support | `0x1008 → 0x100E` | Auto=0, EFI Driver=1, conservadas |
| Windows 10 WHQL Support | `0x1207 → 0x1210` | CSM=0, UEFI=1, conservadas |
| CSM Support | `0x1242 → 0x124C` | Disabled=0, Enabled=1, conservadas |
| Above 4G memory/Crypto Currency mining | `0x1216 → 0x121F` | Sigue presente |
| Re-Size BAR Support | Ausente → `0x1220` | Disabled=0 / Enabled=1, dos apariciones verificadas |

Los offsets anteriores **no son intercambiables entre versiones**. Esta tabla documenta el cambio de esquema; no se usan para escribir variables ni se ofrecen como instrucciones de configuración.

### Condiciones de ocultamiento/deshabilitación

- WHQL y la segunda aparición de Initiate Graphic Adapter conservan GRAY_OUT_IF sobre SystemAccess+0 == 1; el QuestionId de esa referencia pasa de `0xF03` a `0xF2E`.
- Internal Graphics conserva SUPPRESS_IF sobre SetupVolatileData+2 == 32; el QuestionId referido pasa de `0xF66` a `0xF92`.
- CSM Support conserva una condición sobre SecureBoot+0 == 1, con referencia `0xF5C → 0xF87`, además de un SUPPRESS_IF con expresión constante UINT64(1).
- VGA Support conserva una condición sobre Fast Boot == 0, referencia `0xC30 → 0xC55`, y otro SUPPRESS_IF con constante UINT64(1).
- Re-Size BAR aparece bajo GRAY_OUT_IF sobre la referencia SystemAccess de .160.

Estos son hechos sobre el árbol IFR y sus operandos. La interpretación de una opción como visible o editable en una sesión concreta requiere el estado real y el comportamiento del browser OEM; no se infiere solo de que una cadena exista. Los JSON conservan scopes, opcodes, valores, opciones, defaults y varstores de ambas versiones.

Las búsquedas sobre prompts de **todos los módulos HII decodificados** no encuentran Headless, VGA Detection, Halt On Error, Wait for F1 ni redirección serie en ninguna versión, según los patrones registrados. [Búsquedas negativas](evidence/ifr-negative-searches.json). Esto no demuestra ausencia de política interna o formularios construidos dinámicamente. En particular, la espera F1/F2 existe en código aunque no haya aparecido una pregunta configurable equivalente.

Re-Size BAR y Above 4G no se identifican como una solución a la ausencia de hardware gráfico. Tampoco habilitar Internal Graphics puede crear la iGPU que no tiene el i5-9400F del contexto de este proyecto.

## 7. Separación de evidencia e incertidumbre

| Afirmación | Clase / confianza | Alcance |
|---|---|---|
| Las imágenes locales tienen los hashes registrados y se preservaron | Hecho / alta | Integridad local; autenticidad contra descarga pendiente |
| AMITSE .160 agrega retorno EFI_NOT_READY condicionado al estado | Hecho / alta | Instrucciones, CFG y bytes validados |
| El estado 4 conserva el bucle GOP | Hecho / alta | No hay nuevo timeout local en ese trayecto |
| TSE y Setup escriben 4 antes de las rutas UI | Hecho / alta | El nuevo retorno no cubre incondicionalmente Setup |
| La salida nueva puede ayudar fuera de Setup | Inferencia / media-alta | Depende de estado y de consumidores posteriores |
| La .160 garantiza headless con i5-9400F y sin GPU | Hipótesis no demostrada | No hay captura física ni arranque observado |
| ClickBiosUi y otros PE gráficos permanecen idénticos | Hecho / alta | Igualdad byte a byte; no igualdad de contexto |
| La espera F1/F2 fue eliminada | Refutado en la función revisada / alta | Función .31C idéntica de 920 bytes |
| Se agregó una opción Headless en los IFR extraídos | Sin evidencia | Búsquedas negativas con cobertura declarada |
| Se corrigió un bloqueo PEI VGA específico | Pendiente | No se completó la reconstrucción semántica de los TE nuevos |
| Las diferencias se introdujeron exactamente en 2024 | No determinado | Solo se compararon los dos extremos |
| Actualizar tiene una razón de seguridad independiente de headless | Inferencia sustentada en aviso del fabricante / alta | No equivale a auditoría propia de las correcciones CVE/LogoFAIL |

Para el problema específico, la respuesta es: **hay una mejora parcial y verificable del flujo de error, pero persisten condiciones que impiden afirmar compatibilidad headless**. La evidencia más discriminante pendiente sería establecer qué estado y qué fase alcanza la máquina real. Esta fase conserva ese punto como incertidumbre y no lo sustituye con resultados del modelo C de la fase anterior.

## 8. Reproducción y preservación

Todo el trabajo nuevo está en `analysis/phase4/`. Scripts, registros y proyectos Ghidra acompañan el informe. Las herramientas originales y las fases 1–3 permanecen intactas; se comprobaron sus cuatro manifiestos, incluido el laboratorio AMITSE.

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

Para repetir la extracción desde cero, `scripts/extract_versions.py` lee ambas imágenes y escribe únicamente en los subdirectorios de esta fase. La validación IFR usa la salida independiente guardada de `ifrextract`; su comando y las invocaciones Ghidra quedan documentados en [REPRODUCIR.md](REPRODUCIR.md). No se generaron imágenes instalables ni se realizó una prueba de arranque.
