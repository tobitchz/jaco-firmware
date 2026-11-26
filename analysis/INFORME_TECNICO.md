# Arranque sin GPU de la MSI B365M PRO-VH MS-7C31

Fecha del análisis: 26 de noviembre de 2026. Imagen: `7C31v11/E7C31IMS.110`. Entorno de análisis: Fedora 43 x86-64. Equipo descrito por el usuario: Intel Core i5-9400F y Ubuntu Server 24.04 LTS.

## Resultado

**No se identificó una solución de configuración verificable que permita conservar el i5-9400F, esta BIOS y arrancar sin ningún dispositivo gráfico.** No aparecen preguntas IFR ni cadenas `Headless`, `VGA Detection` o `VGA Card Detection`. Tampoco aparecen opciones de espera F1 o de detención por errores del POST con las denominaciones buscadas. Esto delimita lo observado en esta imagen; no demuestra que sea imposible cualquier otra ruta de arranque o que otra versión del firmware se comporte igual.

El hallazgo más relevante es una dependencia gráfica concreta en AMITSE: **un bucle reintenta obtener GOP y un protocolo de interfaz de MSI sin un límite de reintentos visible**. El módulo ClickBiosUi que ese código intenta cargar necesita GOP y retorna un error cuando no lo encuentra. Es una explicación estática consistente con un sistema que permanece antes del arranque del SO al retirar su única GPU. La ejecución de esa ruta en el equipo del usuario sigue sin estar demostrada.

Las opciones gráficas localizadas seleccionan adaptador, memoria o inicialización de gráficos existentes. Ninguna de las examinadas ofrece ignorar la ausencia de GPU. `VGA Support`, aunque está oculta, selecciona la política de carga del controlador gráfico y no una política de tolerancia a errores.

## Alcance y preservación

Se analizaron exclusivamente archivos regulares. Se escribieron herramientas compiladas, scripts y artefactos derivados dentro de `analysis/`. No se ejecutó código del firmware, no se accedió a dispositivos físicos, no se leyó ni escribió la NVRAM del equipo, no se modificó la imagen y no se realizaron operaciones de flasheo. No se instalaron dependencias con privilegios.

| Propiedad | Resultado |
|---|---|
| Tamaño de la imagen | 16.777.216 bytes, 16 MiB |
| SHA-256 inicial y verificado al finalizar | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| Identificación interna | `E7C31IMS.110`, fecha `04/02/2019` |
| Evidencia de identificación | `Setup.efi` offsets `0x36220` y `0x36240`; también bloque `$MSESGN$E7C31IMS.110 04/02/2019` |
| Volúmenes FV identificados en la imagen | 5 |
| Entradas FFS inventariadas | 447, incluyendo datos y padding |
| Artefactos extraídos por 7-Zip | 573 |
| Módulos con paquetes HII reconocidos | 20 |
| Módulos con formularios IFR reconocidos | 8 |
| Preguntas IFR decodificadas | 4.797, de las cuales 4.386 pertenecen a Setup |

El hash identifica el archivo recibido; no constituye una validación criptográfica de su procedencia MSI ni de su correspondencia con el contenido actualmente instalado. El archivo de actualización tampoco equivale a un volcado de la configuración activa del servidor.

## Herramientas disponibles y obtenidas

Se utilizó 7-Zip 26.02, que ya estaba instalado y reconoce los volúmenes como `UEFIf`, con descompresión LZH y LZMA. Se emplearon también Python 3, GNU objdump, g++ y CMake disponibles en Fedora. Las versiones observadas están en [environment.json](evidence/environment.json).

La descarga directa desde la terminal a GitHub falló por resolución DNS. Se recuperaron las fuentes públicas de **Universal IFR Extractor LS v0.3.7** mediante el conector de GitHub y se compiló localmente `analysis/tools/ifr-build/ifrextract`. No requirió Qt, Rust, paquetes de sistema adicionales ni privilegios. Los archivos fuente, licencia y sus identificadores Git están conservados en tools/Universal-IFR-Extractor (`tools/Universal-IFR-Extractor/`, artefacto del archivo local completo) y [tool-sources.json](sources/tool-sources.json). Las copias locales de fuentes se guardaron con finales de línea LF; los identificadores Git documentan los blobs de origen y el manifiesto SHA-256 documenta los archivos locales. No fue necesario instalar UEFITool para completar esta extracción.

Se prepararon tres scripts locales:

| Script | Función |
|---|---|
| [extract_static.py](scripts/extract_static.py) | Identifica FV, conserva entradas FFS, extrae con 7-Zip y registra cadenas ASCII y UTF-16LE con offsets |
| [decode_hii.py](scripts/decode_hii.py) | Decodifica paquetes de cadenas, instrucciones IFR, preguntas, varstores y ámbitos de condiciones; conserva bytes originales |
| [summarize_evidence.py](scripts/summarize_evidence.py) | Ejecuta el extractor independiente, contrasta resultados y produce evidencias resumidas, desensamblados y hashes |

El decodificador local utiliza las definiciones de [EDK2 UefiInternalFormRepresentation.h](https://github.com/tianocore/edk2/blob/master/MdePkg/Include/Uefi/UefiInternalFormRepresentation.h), cuya copia está en `sources/`. No es un emulador del navegador de formularios ni interpreta todas las extensiones privadas AMI/MSI. Los opcodes no interpretados permanecen disponibles en hexadecimal.

La validación independiente contrasta los **31.921 opcodes de Setup byte por byte** y los campos de **2.070 preguntas ONE_OF**: texto, QuestionId, VarStoreId y offset. El resultado definitivo se conserva en [cross-validation.json](evidence/cross-validation.json). Los ocho módulos con formularios también se procesaron con IFR Extractor; sus ejecuciones están en [external-ifr-runs.json](evidence/external-ifr-runs.json).

## Organización del firmware

Los cinco FV tienen GUID de sistema de archivos `8c8ce578-8a3d-4f1c-9935-896185c32dd3`. Sus checksums de cabecera de 16 bits son correctos. Las 447 cabeceras FFS inventariadas también pasan la comprobación implementada. Esto no sustituye una validación completa de integridad o autenticidad del firmware.

| Offset en imagen | Tamaño | Entradas FFS |
|---|---:|---:|
| `0x400000` | `0x40000` | 2 |
| `0x490000` | `0x940000` | 371 |
| `0xDF0000` | `0x10000` | 3 |
| `0xE00000` | `0x100000` | 24 |
| `0xF00000` | `0x100000` | 47 |

La extracción de cada FV terminó con código 0. Inventarios completos: [volumes.json](evidence/volumes.json), [modules.json](evidence/modules.json) y [extracted-hashes.json](evidence/extracted-hashes.json). No se interpreta aquí el área anterior a `0x400000` como un conjunto completo de módulos UEFI; no forma parte de los FV identificados.

| Módulo | GUID FFS | Offset FFS en imagen |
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

Los nombres de archivo y sus rutas exactas están en [modules-interest.json](evidence/modules-interest.json).

## Convenciones de offsets

Los offsets FFS anteriores se refieren al archivo de 16 MiB. Los offsets IFR siguientes se refieren al **PE descomprimido `Setup.efi`**. Los offsets de variable son relativos al buffer de un varstore. Las direcciones de desensamblado son RVA del PE, con base preferida 0 en los módulos examinados; las secciones de código de estos PE tienen coincidentes RVA y offset de archivo.

**Un offset de variable no es un offset de la ROM.** Tampoco se puede sumar el offset FFS y el offset IFR para localizar una pregunta dentro de la imagen comprimida. Los offsets se documentan como evidencia, no como instrucciones para escribir variables o aplicar parches.

## Formularios y variables relevantes

El paquete de formularios de Setup empieza en `0x46274`, tiene longitud `0x32503` y contiene el FormSet `7b59104a-c00d-4158-87ff-f04d6396a915`. El paquete de cadenas inglés empieza en `0x78777`, tiene longitud `0x9804C` y contiene 10.979 cadenas. Se decodificaron también siete paquetes de otros idiomas sin errores de lectura de bloques de cadenas.

| Variable/buffer declarado | VarStoreId | GUID | Tamaño | Declaración IFR |
|---|---|---|---|---|
| `Setup` | `0x1` | `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9` | `0x14B1` | `0x462D5` |
| `SystemAccess` | `0x4` | `e770bb69-bcb4-4d04-9e97-23ff9456feac` | `0x1` | `0x4633C` |
| `NBPlatformData` | `0x32` | `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9` | `0x12` | `0x469A5` |
| `SetupVolatileData` | `0x49` | `ec87d643-eba4-4bb5-a1e5-3f3e36b20da9` | `0x7D` | `0x46CEC` |

Las declaraciones `VARSTORE` identifican buffers y su asociación de nombre/GUID; por sí solas no prueban atributos de persistencia, permisos de escritura ni el valor vigente. Los defaults siguientes son **defaults IFR**, no lecturas de NVRAM. Las extensiones del navegador y los callbacks pueden añadir restricciones.

| Opción | QuestionId | Offset en Setup.efi | Campo en `Setup` | Valores y default IFR |
|---|---|---|---|---|
| Initiate Graphic Adapter, formulario genérico | `0x405` | `0x53B5B` | `0x8B3`, 1 byte | IGD=0; PEG=1, default |
| Initiate Graphic Adapter, formulario MSI | `0xCD8` | `0x6E1B2` | `0x8B3`, 1 byte | IGD=0; PEG=1, default |
| Internal Graphics | `0x40D` | `0x53CCA` | `0x8BF`, 1 byte | Disabled=0; Enabled=1; Auto=2, default |
| Intel Graphics Pei Display Peim | `0x410` | `0x53D7E` | `0x7F3`, 1 byte | Disabled=0, default; Enabled=1 |
| VGA Support | `0xC32` | `0x69127` | `0x1008`, 1 byte | Auto=0; EFI Driver=1, default estándar |
| CSM Support | `0x2880` | `0x52467` | `0x1242`, 1 byte | Disabled=0; Enabled=1, default estándar explícito |
| Fast Boot, formulario genérico | `0xC30` | `0x690A3` | `0x1006`, 1 byte | Disabled=0, default estándar; Enabled=1 |
| Fast Boot, formulario MSI | `0xC65` | `0x6B2FC` | `0x1006`, 1 byte | Disabled=0, default estándar; Enabled=1 |
| MSI Fast Boot | `0x2813` | `0x6B2C9` | `0x10AD`, 1 byte | Disabled=0, default; Enabled=1 |
| POST Beep | `0xC9C` | `0x6C766` | `0x14AF`, 1 byte | Disabled=0, default; Enabled=1 |
| Boot mode select | `0xCA2` | `0x6C889` | `0x124C`, 1 byte | UEFI=1; LEGACY+UEFI=2, default |
| Windows 10 WHQL Support | `0x2857` | `0x6B25E` | `0x1207`, 1 byte | CSM=0, default estándar explícito; UEFI=1 |

Las dos preguntas Initiate Graphic Adapter representan el mismo byte mediante interfaces diferentes. Seleccionar IGD no proporciona una GPU integrada al 9400F: Intel identifica este procesador como carente de gráficos de procesador y MSI documenta que sus salidas de placa requieren esa función. [Intel](https://www.intel.com/content/www/us/en/support/articles/000027144/processors.html), [MSI B365M PRO-VH](https://www.msi.com/Motherboard/B365M-PRO-VH/Specification).

`VGA Support` tiene una ayuda que describe instalación de Legacy Option ROM frente a controlador EFI. `POST Beep` sólo describe habilitar el pitido durante POST. No hay evidencia de que esos campos supriman la exigencia de un adaptador o permitan continuar ante su ausencia.

## Condiciones de ocultación y deshabilitación

| Elemento | Condición comprobada | Efecto |
|---|---|---|
| Intel Graphics Pei Display Peim | `SUPPRESS_IF TRUE`, offsets `0x53D7A` y `0x53D7C` | Ocultación incondicional dentro de su formulario |
| VGA Support | `SUPPRESS_IF Q[0xC30] == 0` en `0x69113`; además `SUPPRESS_IF UINT64(1)` en `0x6911B` | Existe una supresión constante verdadera, además de la condición Fast Boot |
| CSM Support | `SUPPRESS_IF Q[0xF5C] == 1` en `0x52453`; además `SUPPRESS_IF UINT64(1)` en `0x5245B` | Supresión constante verdadera; Q `0xF5C` representa `SecureBoot[0]` |
| Internal Graphics | `SUPPRESS_IF Q[0xF66] == 0x20` en `0x53CC2` | Q `0xF66` lee 2 bytes desde `SetupVolatileData+0x2` |
| Enlace MSI Integrated Graphics Configuration | `SUPPRESS_IF Q[0xF53] == 0` en `0x6C616` | Q `0xF53` corresponde a `NBPlatformData+0x3` |
| Initiate Graphic Adapter MSI, POST Beep y varias opciones de arranque | `GRAY_OUT_IF Q[0xF03] == 1` | Q `0xF03` corresponde a `SystemAccess+0x0` |
| Fast Boot MSI | `SUPPRESS_IF Q[0x2813] == 1` | Se oculta al habilitar MSI Fast Boot; además tiene la restricción SystemAccess |
| Boot mode select | `GRAY_OUT_IF Q[0xF03] == 1` y `GRAY_OUT_IF Q[0x2857] == 1` | Restricciones por SystemAccess y por la selección UEFI de WHQL Support |

`SUPPRESS_IF` suprime la representación de los elementos de su ámbito. `GRAY_OUT_IF` los presenta como no editables cuando su expresión es verdadera. `DISABLE_IF` también aparece en los formularios auxiliares que declaran preguntas internas para esas comparaciones.

La condición del enlace de gráficos utiliza un byte sin etiqueta descriptiva. Aunque es coherente con una condición de disponibilidad de gráficos integrados, **no se asigna aquí a `NBPlatformData+3` el significado demostrado de “iGPU presente”**. Tampoco se asignan nombres de nivel de acceso a los valores de SystemAccess sólo por su nombre.

Los formularios implicados son `0x2744` — Graphics Configuration genérico — y `0x2A09` — Integrated Graphics Configuration de MSI. El enlace al segundo es la pregunta `0xC91` en `0x6C61E`. El primero tiene un enlace `0x3F6` en `0x538D8`. La ausencia de supresión local en una pregunta no garantiza su exposición en la interfaz final: también intervienen los enlaces, las extensiones y la política AMITSE.

Ejemplos binarios verificables:

```text
Setup.efi 0x53D7A: 0A 82                    SUPPRESS_IF
Setup.efi 0x53D7C: 46 02                    TRUE
Setup.efi 0x53D7E: 05 91 8B 0D 8C 0D 10 04 01 00 F3 07 10 10 00 01 00
                    ONE_OF Q=0x410, VarStore=1, VarOffset=0x7F3

Setup.efi 0x6911B: 0A 82                    SUPPRESS_IF
Setup.efi 0x6911D: 45 0A 01 00 00 00 00 00 00 00  UINT64(1)

Setup.efi 0x6C618: 12 06 53 0F 00 00       EQ_ID_VAL Q=0xF53, valor=0
Setup.efi 0x6E1AC: 12 06 03 0F 01 00       EQ_ID_VAL Q=0xF03, valor=1
```

Evidencia completa: Setup IFR independiente (`evidence/Setup.ifrextract.utf8.txt`, artefacto del archivo local completo), [preguntas relevantes y sus ámbitos](evidence/questions-interest.json) y [paquetes HII](evidence/hii-packages.json).

## Dependencia gráfica en AMITSE y ClickBiosUi

### Bucle de obtención de protocolos

En `AMITSE.efi`, la función en RVA `0x4A1A0` inicializa EBP a cero. Dentro de ella se observa esta secuencia:

| RVA AMITSE | Operación |
|---|---|
| `0x4A96D` | Comprueba el puntero global `0x1398C8`; si ya existe, salta más allá de la adquisición de protocolos |
| `0x4A9C9`–`0x4A9D2` | Busca el protocolo MSI `dc113a49-a77e-49f9-8d09-9dbf776c6711`, GUID almacenado en `0x121888` |
| `0x4A9E1` | Si esa búsqueda falló, entra en la ruta alternativa |
| `0x4A9F8`–`0x4AA01` | `LocateProtocol` del GOP `9042a9de-23dc-4a38-96fb-7aded080516a`, GUID en `0x1227F8` |
| `0x4AA0F`–`0x4AA23` | Ante fallo de GOP, escribe el código `0xA1` al puerto `0x80` y llama a `Stall(100000)` |
| `0x4AA29` | Limpia el puntero GOP global `0x139560` |
| `0x4AA81`–`0x4AA84` | Si el estado sigue sin ser éxito, vuelve a `0x4A9E1` |
| `0x4AA3B`–`0x4AA78` | Si hay GOP, intenta cargar el archivo FFS ClickBiosUi y vuelve a buscar el protocolo MSI |

Los offsets de las llamadas indirectas corresponden a `EFI_BOOT_SERVICES.LocateProtocol` (`+0x140`) y `Stall` (`+0xF8`) en x64. Las definiciones de referencia se conservaron en [UefiSpec.h](sources/UefiSpec.h) y el GUID GOP en [GraphicsOutput.h](sources/GraphicsOutput.h).

No se observa un contador de reintentos o una salida temporal en ese bucle. **Si falta el protocolo MSI y la búsqueda de GOP continúa fallando, la ruta repite indefinidamente.** Esto es una propiedad del código; no es una medición en el servidor. El valor `0xA1` es una escritura presente en el binario y no se equipara al LED VGA ni a un código POST observado.

Hay llamadas a la función desde varias partes de AMITSE; por ejemplo RVA `0x3FAA3`, `0xFC0A`, `0x12A1F`, `0x15764`, `0x7CCD7` y `0x8052A`. Las condiciones de entrada y el recorrido efectivo del arranque dependen del estado de ejecución. No se reconstruyó una prueba completa de que todos los arranques sin GPU deban alcanzar esta función.

### Por qué ClickBiosUi no constituye una consola sin GPU

El archivo FFS ClickBiosUi tiene una dependencia DXE de HII Font y GOP:

```text
PUSH E9CA4775; PUSH 9042A9DE; AND; END
```

El segundo operando corresponde al GUID GOP completo indicado arriba. La evidencia de dependencia está en [listing del volumen](evidence/fv_00490000-listing.txt), entrada `70718A53`.

Su punto de entrada PE `0x18DD0` llama a `0x197C0`. La inicialización busca GOP en `0x19841`–`0x1984A`; si falla, salta por `0x19858` a la ruta de error `0x19813`, que emite `0x41` al puerto `0x80`, espera `1500000` microsegundos y retorna el estado de error. La instalación del protocolo MSI se encuentra después, en `0x19C83`–`0x19C8D`.

AMITSE también puede intentar la carga explícita del archivo mediante su helper `0x49FE8`, que contiene llamadas a `LoadImage` y `StartImage`. Aunque una carga explícita no dependa del despacho automático DXE, la comprobación de GOP dentro de la inicialización de ClickBiosUi sigue existiendo.

La combinación aporta evidencia fuerte de que esa interfaz gráfica necesita un GOP disponible. No se verificó que algún otro componente pueda proporcionar una implementación alternativa del protocolo MSI o que el arranque normal siempre exija abrir esa interfaz.

Extractos conservados: [bucle AMITSE](evidence/AMITSE-GOP-retry.txt), [entrada AMITSE](evidence/AMITSE-ui-entry.txt), [helper de carga](evidence/AMITSE-load-ui.disasm.txt), [entrada ClickBiosUi](evidence/ClickBiosUi-entry.txt), [comprobación GOP](evidence/ClickBiosUi-GOP-required.txt) e [instalación del protocolo](evidence/ClickBiosUi-install-protocol.txt).

## Inicialización VGA de Bds y espera F1

Bds contiene la cadena `ConnectVgaConOut` en `0x14C60` y su tabla de etiquetas en torno a `0x13F80`. La tabla de funciones que recorre el dispatcher empieza en `0x13D40`; la entrada de índice 11, `0x13D98`, apunta a `0x178C`. La correspondencia entre ambas tablas permite identificar esa rutina de conexión VGA.

La rutina enumera dispositivos PCI, busca la clase de pantalla `0x03` y construye rutas para conectar la salida. Si la enumeración falla o no obtiene una ruta, puede retornar por `0x18DE`–`0x18E5`; no contiene una detención incondicional por no encontrar VGA. Esto no garantiza que las siguientes fases del firmware toleren la ausencia de gráficos. [Rutina VGA](evidence/Bds-connect-VGA.txt), [dispatcher](evidence/Bds-dispatch.txt).

En `MsiFastBootDxe.efi` se confirma otra espera distinta:

- Mensaje sobre ausencia de soporte GOP en una tarjeta: offset `0x1580`.
- Texto `Press F1 to run setup.`: offset `0x16B8`, referenciado por el código en `0x539`.
- Lectura de teclado y repetición en `0x577`–`0x5CD`, con comparación de ScanCode `0x0B` y `0x0C`, F1 y F2.
- La entrada a la presentación está condicionada por una lectura de CMOS previa en `0x458`–`0x467`.

La rutina demuestra que existe un aviso interactivo relacionado con GOP. **No demuestra una opción configurable “Wait for F1”, ni que quitar toda GPU active ese aviso.** La condición completa que establece el indicador CMOS no quedó vinculada al síntoma. [Extracto](evidence/MsiFastBoot-F1.txt).

AMITSE contiene además la cadena `Fatal Error...System Halted.` y varios bucles terminales `jmp` a sí mismos, entre ellos RVA `0x17DE3`, `0x69975` y `0x69A81`. Los bucles examinados comprueban estructuras internas sin identificación gráfica demostrada; no se atribuyen a la falta de VGA ni se presentan como un parche candidato.

La cadena `VGA_SPECIAL_CASE`, presente en Setup, AMITSE y otros módulos MSI, es evidencia de un identificador interno. No se encontró una pregunta IFR con ese nombre ni una asociación demostrada a una política headless.

## Búsquedas negativas y sus límites

Se registraron 118.517 cadenas ASCII/UTF-16LE de al menos cinco caracteres de los artefactos extraídos y se buscaron también los textos decodificados de preguntas IFR.

| Concepto buscado | Prompts IFR | Cadenas de artefactos |
|---|---:|---:|
| Headless | 0 | 0 |
| VGA y Detection en proximidad | 0 | 0 |
| Halt y Error en proximidad | 0 | 1, el mensaje terminal de AMITSE |
| Wait y F1 / F1 y Error en proximidad | 0 | 0 |
| Redirección de consola o serial | 0 | 0 |

Los patrones exactos y resultados están en [negative-search.json](evidence/negative-search.json). La búsqueda de etiquetas no excluye una política implementada exclusivamente como código, datos privados o textos codificados de otro modo. Por ello no se propone un offset de Headless Mode, Halt On Error o Wait for F1.

## Contraste con documentación pública

MSI describe el LED VGA como indicación de GPU no detectada o fallida. El manual no afirma que ese LED identifique una instrucción concreta de detención ni que su estado pruebe por sí solo que el SO no arrancó. La ausencia de red descrita por el usuario refuerza la sospecha de bloqueo previo, pero no sustituye una traza del arranque. [Manual MS-7C31, página impresa 13](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf).

El manual oficial de BIOS Intel 500 de MSI sí documenta `VGA Card Detection`. Es una familia diferente: **esa documentación no demuestra que la opción exista en E7C31IMS.110**. Su presencia en otras placas explica por qué aparece como sugerencia pública, pero no aporta un ajuste aplicable a esta imagen. [MSI Intel 500 BIOS, página 15](https://download-2.msi.com/archive/mnu_exe/mb/Intel500BIOS.pdf).

Se consultó también la [página de soporte de esta placa](https://www.msi.com/Motherboard/B365M-PRO-VH/support). La representación accesible no permitió verificar un changelog completo de BIOS. No se afirma que una versión posterior incorpore soporte headless; no se descargó ni analizó una segunda imagen como comparación.

## Viabilidad de las alternativas

| Alternativa | Evaluación basada en este análisis |
|---|---|
| Descubrir y seleccionar una opción oculta de Headless o Ignore VGA en `.110` | No hay evidencia verificable de esa opción |
| Cambiar Initiate Graphic Adapter a IGD | No crea gráficos integrados en el i5-9400F |
| Cambiar VGA Support, POST Beep o PEI Display | No se demostró una ruta para omitir la necesidad de gráficos; sus ayudas y valores tienen otras funciones |
| Alternar UEFI/CSM | Cambia políticas de arranque/controladores; no elimina por sí mismo la dependencia GOP observada en la ruta AMITSE |
| Añadir un dummy HDMI/VGA a las salidas de la placa | No crea una GPU ni un proveedor GOP cuando el procesador carece de gráficos; esas salidas requieren gráficos de procesador |
| Parámetros de Ubuntu/GRUB | No pueden resolver una espera del firmware anterior a su ejecución, si ésa es la ruta alcanzada |
| Conservar una GPU compatible y funcionar sin monitor | Elimina la condición de ausencia total de adaptador, aunque no cumple el objetivo estricto de cero GPU; no se probó en esta tarea |
| Usar un procesador compatible con iGPU | Permitiría prescindir de GPU dedicada, conservando una GPU integrada; requiere validar el modelo y la revisión BIOS con MSI antes de cualquier cambio de hardware |
| Otra BIOS para esta placa | Sólo puede considerarse una solución cuando se compruebe su comportamiento o exista soporte explícito del fabricante; no está establecido aquí |
| Modificar AMITSE, NVRAM o módulos | Fuera del alcance autorizado y no realizado; saltar un bucle no prueba que todas las fases posteriores toleren ausencia de consola |

Con las restricciones actuales, la conclusión práctica es que **no hay un cambio identificado y respaldado por evidencia que pueda aplicarse para obtener el arranque requerido**. El candidato principal para continuar la investigación es la dependencia AMITSE–ClickBiosUi–GOP. Un siguiente trabajo exclusivamente estático podría comparar una imagen oficial posterior y comprobar si cambia ese bucle o incorpora una política explícita de ausencia de VGA. Confirmar cuál es la ruta efectiva del equipo exigiría evidencia de ejecución obtenida en un trabajo separado y autorizado.

## Reproducción e índice de evidencias

Desde la raíz `~/jaco-firmware`, estos comandos sólo analizan archivos y producen resultados derivados:

El flujo completo también está disponible como `bash analysis/scripts/run_analysis.sh`.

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

`summarize_evidence.py` utiliza los desensamblados conservados en `evidence/`. Para regenerarlos se puede ejecutar `objdump -d -Mintel` sobre cada PE correspondiente y redirigir su salida a `Bds.disasm.txt`, `AMITSE.disasm.txt`, `ClickBiosUi.disasm.txt` y `MsiFastBootDxe.disasm.txt`. No debe ejecutarse ninguno de esos PE.

Las extracciones están en `work/fv_*`, y las entradas FFS originales en `work/ffs/`. Las carpetas `work/dxe/` y los archivos `work/fv_*.bin` proceden de la extracción inicial y el recorte de volúmenes. Son derivados de trabajo, no imágenes modificadas para flashear.

| Evidencia | Contenido |
|---|---|
| [input.json](evidence/input.json) | Identidad y hash de entrada |
| [modules.json](evidence/modules.json) | GUID, offset físico, tamaño, tipo FFS y rutas extraídas |
| questions.json (`evidence/questions.json`, artefacto del archivo local completo) | Todas las preguntas, opciones y condiciones conservadas |
| [questions-interest.json](evidence/questions-interest.json) | Subconjunto pertinente al arranque y gráficos |
| Setup.ifrextract.utf8.txt (`evidence/Setup.ifrextract.utf8.txt`, artefacto del archivo local completo) | IFR legible del extractor independiente |
| hii/899407D7_Setup.efi.json (`evidence/hii/899407D7_Setup.efi.json`, artefacto del archivo local completo) | Paquetes de cadenas e instrucciones con bytes originales |
| strings.jsonl (`evidence/strings.jsonl`, artefacto del archivo local completo) | Cadenas con offset y codificación |
| [cross-validation.json](evidence/cross-validation.json) | Comprobación cruzada con IFR Extractor |
| AMITSE.disasm.txt (`evidence/AMITSE.disasm.txt`, artefacto del archivo local completo) | Desensamblado estático de AMITSE |
| ClickBiosUi.disasm.txt (`evidence/ClickBiosUi.disasm.txt`, artefacto del archivo local completo) | Desensamblado estático de ClickBiosUi |

El manifiesto SHA256SUMS (`SHA256SUMS`, artefacto del archivo local completo) incluye el original y los archivos de análisis. Se verifica desde la raíz del directorio de trabajo con `sha256sum -c analysis/SHA256SUMS`; corresponde al estado de entrega y debe regenerarse si se vuelven a producir artefactos.

El original conserva el SHA-256 indicado. No hay un firmware parcheado, comandos de escritura NVRAM ni un procedimiento de flasheo entre los entregables.
