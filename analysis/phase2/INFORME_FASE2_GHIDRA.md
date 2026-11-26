# Análisis de AMITSE con Ghidra para el arranque sin GPU

MSI B365M PRO-VH MS-7C31 · BIOS E7C31IMS.110 · 26 de noviembre de 2026

## Resultado y alcance de la conclusión

**Ghidra confirma un bucle de adquisición de protocolos gráficos sin límite local de reintentos en `AMITSE+0x4A1A0`.** Cuando no existen el protocolo de interfaz MSI y un GOP, su ruta de fallo vuelve a intentar obtener GOP después de una espera de 100 ms. Esa espera no es un timeout. Si el código alcanza esa ruta y los protocolos siguen ausentes, no retorna.

Se identificaron **siete llamadas directas**, una conexión de Bds con el servicio de AMITSE y consumidores posteriores que requieren punteros gráficos válidos. **Eliminar sólo el salto de repetición no constituye una solución headless:** puede convertir la espera en una llamada a través de `NULL` o en una interfaz parcialmente inicializada.

También existe una selección interna entre una ruta de interfaz gráfica y otra de texto. Su presencia no demuestra soporte de arranque sin GPU: la ruta alternativa conserva caminos de llamadas hacia código gráfico y no se ha probado su seguridad sin GOP.

**No puede determinarse con estos archivos si el equipo real se detiene antes de entrar en AMITSE, dentro del bucle o en otra rutina.** Sí puede demostrarse que el servicio de AMITSE invocado desde Bds tiene caminos hacia el bucle. Las condiciones efectivas del arranque —valores de variables, protocolos instalados, callbacks, errores y hardware— no están contenidas por completo en esta imagen.

## Método, herramientas y preservación

Se utilizó **Ghidra 12.1.2 FLATPAK**, revisión `c0f584bf229fffba61b36431f3ce30c0c3e4e682`, instalado en el sistema. El lanzador estándar de la instalación no encontró `support/launch.properties`; se inició su analizador headless mediante `Utility.jar` y `ghidra.GhidraClassLoader`, usando Java 21. No se instalaron dependencias.

Todos los proyectos, preferencias, temporales y exportaciones se crearon bajo `analysis/phase2/`. Se importaron los PE con el loader Portable Executable, lenguaje `x86:LE:64:default`, ABI `windows` y base de imagen `0`. Se analizaron AMITSE, Bds y ClickBiosUi; MsiFastBootDxe y StatusCodeDxe se importaron adicionalmente para consultar sus funciones y referencias, sin exportar decompilaciones seleccionadas en esta fase.

El script [ExportFirmware.java](scripts/ExportFirmware.java) crea nombres y tipos parciales en la **base de análisis**, exporta referencias, bloques de control, instrucciones y C del decompilador. No escribe bytes en los PE ni exporta ejecutables modificados. Los nombres terminados en `_inferred`, y los nombres descriptivos de este informe, son nombres del analista, no símbolos originales recuperados.

La detección automática omitió algunas funciones alcanzadas mediante tablas. Se añadieron entradas verificadas en `0x156D0`, `0x3F974`, `0x63AEC`, `0x9DA4`, `0x4124`, `0x3F480` y `0x71B44`; después de esa delimitación, Ghidra enumeró 1.939 funciones en AMITSE. Este número no constituye una garantía de descubrimiento exhaustivo de todo el código.

| Archivo | SHA-256 |
|---|---|
| Imagen original, 16 MiB | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| AMITSE.efi descomprimido | `2c74ddf4ff7d549aa043e0d256aa095b888802bad0c3014fd7bb2830413c1c2a` |
| Bds.efi | `d8f9c3815db61776c60cba600ed68eeb1a836bbac09edc68957ff5a09ec1bce7` |
| ClickBiosUi.efi | `ca689340ae1b705443eac346d699c9547a10b1806791c0b9693f652f816bd91b` |

AMITSE corresponde al FFS `b1da0adf-4f77-4070-a88e-bffe1c60529a`, situado en `0x846700` de la imagen original. **Las direcciones de este informe son RVA dentro de cada PE descomprimido**, salvo indicación expresa. No se pueden sumar directamente al offset FFS para obtener una posición de parche en la imagen comprimida.

No se ejecutó firmware, no se accedió a dispositivos y no se escribieron variables UEFI/NVRAM. Algunas funciones examinadas contienen escrituras de variables y puertos como parte del firmware: se documentan como instrucciones del binario, no como operaciones realizadas durante el análisis.

## Criterios de confianza

- **Alta:** bytes e instrucciones verificados en el PE, referencias de Ghidra o correspondencia estructural inequívoca con una interfaz UEFI.
- **Media:** función o significado inferidos por la combinación de llamadores, datos y consumidores, sin símbolos ni tipos originales completos.
- **No determinado:** comportamiento real del servidor, viabilidad de un parche o una condición que necesita estado de ejecución ausente.

El C exportado puede incluir tipos incompletos, variables de pila separadas artificialmente y avisos del decompilador. El pseudocódigo siguiente simplifica esos detalles; las instrucciones y bytes de los archivos `.asm` son la evidencia de referencia.

## Rutina de adquisición de gráficos

Ghidra delimita `AcquireMsiGraphics_inferred` entre `0x4A1A0` y `0x4AD76`. La función inicializa tablas de configuración de la interfaz, intenta conseguir protocolos y, al terminar, configura variables de interfaz y callbacks. Su retorno normal es **siempre cero**, mediante `XOR EAX,EAX` en `0x4AD67` y `RET` en `0x4AD76`.

Los dos globales de Boot Services usados por ella se identifican con confianza alta:

| Global AMITSE | Significado | Evidencia |
|---|---|---|
| `0x1394F0` | `EFI_BOOT_SERVICES *` | Inicialización desde `EFI_SYSTEM_TABLE+0x60` en `0x362`–`0x36C`; reasignación desde el segundo global en `0x3A84` |
| `0x144E40` | Segundo global del mismo servicio | Inicialización desde el argumento SystemTable en `0x3A84` |
| `0x139560` | `EFI_GRAPHICS_OUTPUT_PROTOCOL *`, GOP | Salida de LocateProtocol con GUID GOP; consumidores usan QueryMode, SetMode y Mode |
| `0x1398C8` | Interfaz MSI principal | Salida de LocateProtocol con GUID `dc113a49…`; consumidores llaman métodos de esa interfaz |
| `0x74E28D` | Indicador transitorio durante la carga de ClickBiosUi | Se pone a 1 antes del helper de carga y a 0 después |

Las posiciones `BootServices+0x140` y `+0xF8` corresponden a `LocateProtocol` y `Stall` en x64. Las estructuras y el GUID estándar se contrastaron con las copias de [UefiSpec.h](../sources/UefiSpec.h) y [GraphicsOutput.h](../sources/GraphicsOutput.h) conservadas en la primera fase.

### GUID solicitados y archivos cargados

| Uso | GUID completo | Ubicación/evidencia | Confianza |
|---|---|---|---|
| GOP estándar solicitado | `9042a9de-23dc-4a38-96fb-7aded080516a` | Literal AMITSE `0x1227F8`, solicitado en `0x4AA01` | Alta |
| Interfaz MSI principal solicitada | `dc113a49-a77e-49f9-8d09-9dbf776c6711` | Literal AMITSE `0x121888`; búsquedas `0x4A9D2` y `0x4AA78`; ClickBiosUi la instala | Alta para identidad y productor; media para el nombre descriptivo |
| Extensión MSI solicitada después del bucle | `dc113a4a-a77e-49f9-8d09-9dbf776c6700` | Construida en pila en `0x4AA8A`–`0x4AADF`; búsqueda `0x4AAEC`; literal ClickBiosUiEx `0x2E0` | Alta |
| Archivo FFS ClickBiosUi, no GUID de protocolo | `70718a53-e05e-41a4-8420-378bea75951f` | Literal AMITSE `0x122808`; argumento de carga en `0x4AA55` | Alta |
| Archivo FFS ClickBiosUiEx, no GUID de protocolo | `b232ade2-2b22-4fc1-a726-73752d38c76d` | Literal AMITSE `0x122818`; carga en `0x4AB0A` | Alta |

En `0x4A9B5` se **instala**, en lugar de solicitarse, una interfaz de callbacks con GUID `4f65aa53-2532-45d0-a6cd-2930c042eb7f`, almacenado en `0x115EA0`. Los GUID de archivos, de protocolos y de namespaces de variables cumplen funciones diferentes y no se tratan como intercambiables.

Las ocurrencias literales en módulos extraídos están en [protocol-guid-literals.json](evidence/protocol-guid-literals.json). El GUID de extensión se construye en pila dentro de AMITSE y por eso su ausencia como literal contiguo en ese PE no contradice la decompilación.

### Assembly decisivo

```asm
; AMITSE: evitar adquisición si la interfaz MSI ya está en memoria
0004A96D  CMP  qword ptr [0x1398C8],RBP    ; RBP = 0
0004A974  JNZ  0x4AB0F

; Búsqueda inicial del protocolo MSI
0004A9C9  LEA  RCX,[0x121888]
0004A9D2  CALL qword ptr [RAX+0x140]      ; LocateProtocol
0004A9D8  CMP  RAX,RBP
0004A9DB  JGE  0x4AA8A                   ; estado sin bit de error

; Repetición
0004A9E1  CMP  qword ptr [0x139560],RBP
0004A9E8  JNZ  0x4AA3B
0004A9F8  LEA  RCX,[0x1227F8]            ; GUID GOP
0004AA01  CALL qword ptr [RAX+0x140]
0004AA0A  CMP  RAX,RBP
0004AA0D  JZ   0x4AA32
0004AA0F  MOV  EDX,0x80
0004AA14  MOV  AL,0xA1
0004AA16  OUT  DX,AL
0004AA1E  MOV  ECX,0x186A0               ; 100000 microsegundos
0004AA23  CALL qword ptr [RDX+0xF8]      ; Stall
0004AA29  MOV  qword ptr [0x139560],RBP
0004AA30  JMP  0x4AA81

0004AA32  CMP  qword ptr [0x139560],RBP
0004AA39  JZ   0x4AA8A

; Con GOP, cargar ClickBiosUi y volver a pedir la interfaz MSI
0004AA48  MOV  byte ptr [0x74E28D],0x1
0004AA55  CALL 0x49FE8
0004AA71  MOV  byte ptr [0x74E28D],BPL
0004AA78  CALL qword ptr [RAX+0x140]
0004AA7E  MOV  RBX,RAX
0004AA81  CMP  RBX,RBP
0004AA84  JNZ  0x4A9E1                  ; bytes 0F 85 57 FF FF FF
```

En la ruta sin GOP, el estado de error se conserva en RBX desde `0x4AA07`. La llamada Stall puede cambiar RAX, pero eso no convierte el fallo en éxito: el test del salto hacia atrás utiliza **RBX**. Confianza alta.

El código `0xA1` es una escritura al puerto POST `0x80`. **No es una lectura realizada del hardware y no se equipara al LED VGA.**

### Pseudocódigo C reconstruido

```c
if (msi_ui == NULL) {
    install_ui_callback_protocol();
    status = LocateProtocol(MSI_UI_GUID, &msi_ui);
    if (EFI_ERROR(status)) {
        do {
            if (gop == NULL) {
                status = LocateProtocol(GOP_GUID, &gop);
                if (status != EFI_SUCCESS) {
                    out8(0x80, 0xA1);
                    Stall(100000);
                    gop = NULL;
                    goto test_retry;
                }
                if (gop == NULL)
                    break;  /* éxito anómalo sin interfaz válida */
            }
            loading_ui = 1;
            LoadFirmwareFile(CLICKBIOSUI_FILE_GUID);
            loading_ui = 0;
            status = LocateProtocol(MSI_UI_GUID, &msi_ui);
        test_retry:
            ;
        } while (status != EFI_SUCCESS);
    }
    if (EFI_ERROR(LocateProtocol(MSI_UI_EX_GUID, &extension)))
        LoadFirmwareFile(CLICKBIOSUIEX_FILE_GUID);
}
configure_ui_variables_and_callbacks();
return EFI_SUCCESS;
```

La reconstrucción completa con direcciones está en [graphics_retry_reconstructed.c](graphics_retry_reconstructed.c); el C producido directamente por Ghidra está en [0004a1a0.c](evidence/AMITSE.efi/0004a1a0.c).

### Grafo del bucle

```mermaid
flowchart TD
    A["4A96D: interfaz MSI ya existe"] -->|sí| Z["4AB0F: configuración final"]
    A -->|no| B["4A9D2: LocateProtocol MSI UI"]
    B -->|sin error| X["4AA8A: extensión MSI opcional"]
    B -->|error| C["4A9E1: existe GOP en caché"]
    C -->|sí| F["4AA3B: cargar ClickBiosUi"]
    C -->|no| D["4AA01: LocateProtocol GOP"]
    D -->|fallo| E["OUT A1; Stall 100 ms; GOP = NULL"]
    D -->|éxito y puntero válido| F
    D -->|éxito y NULL anómalo| X
    F --> G["4AA78: LocateProtocol MSI UI"]
    G --> H["4AA81: estado igual a cero"]
    E --> H
    H -->|no| C
    H -->|sí| X
    X --> Z
```

El CFG exportado contiene los bloques y sus destinos reales en [graphics-retry-cfg.json](evidence/graphics-retry-cfg.json). El diagrama combina la comprobación de estado y de puntero de `0x4AA32`; el JSON conserva ambos bloques separados.

## Salidas, timeouts y alternativas

| Caso | Comportamiento estático | Confianza |
|---|---|---|
| `msi_ui != NULL` al entrar | Salta a `0x4AB0F`; omite adquisición y búsqueda de extensión | Alta |
| Primera búsqueda MSI devuelve estado sin bit de error | Salta a `0x4AA8A`; la comprobación inicial es por signo, no igualdad estricta a cero | Alta |
| GOP disponible y ClickBiosUi consigue publicar la interfaz MSI | La búsqueda MSI devuelve cero y sale del bucle | Alta |
| GOP ausente de forma persistente | Repite búsqueda, emite A1 y espera 100 ms; no hay contador o plazo local | Alta, condicionada a alcanzar la ruta |
| GOP presente pero ClickBiosUi no publica la interfaz MSI | Repite carga/búsqueda; no se ve un plazo global del bucle | Alta |
| LocateProtocol devuelve éxito pero GOP queda `NULL` | Salida excepcional en `0x4AA39`; viola la expectativa de una interfaz válida y no es una alternativa headless utilizable | Alta para la rama, no viable como solución demostrada |
| Extensión MSI no encontrada después del bucle | Intenta cargar ClickBiosUiEx una vez; no repite la misma búsqueda en otro bucle local | Alta |
| Timeout de arranque, eventos o watchdog externos | No se demuestra que puedan sacar a esta rutina de la espera; podrían existir efectos externos como un reinicio | No determinado |

El helper `0x49FE8` carga un archivo de firmware mediante `LoadImage` en `0x4A153` y `StartImage` en `0x4A16A`. El bucle **ignora su estado de retorno** y vuelve a consultar el protocolo. Una carga fallida no da lugar a un retorno de error de `0x4A1A0`.

ClickBiosUi tiene una comprobación propia de GOP: entrada `0x18DD0` → inicializador `0x197C0` → LocateProtocol en `0x1984A`. Ante fallo, emite `0x41`, espera 1,5 segundos y retorna el error sin instalar la interfaz MSI principal. Su instalación está más adelante, en `0x19C8D`. Esto explica por qué intentar cargarlo explícitamente no resuelve la falta de un proveedor GOP. Confianza alta; evidencia en [decompilación ClickBiosUi](evidence/ClickBiosUi.efi/000197c0.c).

## Llamadores y referencias cruzadas

Las siete instrucciones `CALL 0x4A1A0` coinciden entre Ghidra y el desensamblado independiente de la primera fase. Se conservan en [callers-4a1a0.json](evidence/callers-4a1a0.json).

| Función que contiene la llamada | Dirección de CALL | Condición/contexto comprobado | Confianza |
|---|---|---|---|
| `0xEF44` | `0xFC0A` | Ruta de intento de carga de una opción de arranque; en ese punto se elige esta adquisición cuando `byte[0x13955C] == 0`, y `0x546BC` en la otra rama | Alta para llamada/condición; media para la función completa |
| `0x127CC` | `0x12A1F` | Llama si `byte[0x13955E] != 0`; el servicio principal la usa en una ruta de comprobación de contraseña | Alta para llamada/flag; media para el nombre funcional |
| `0x156D0` | `0x15764` | Después de una búsqueda de protocolo exitosa y con `byte[0x13955E] != 0`; referencia de datos a esta función en `0x1164D8` | Alta |
| `0x3F974` | `0x3FAA3` | Ruta de interfaz de Setup gráfica, antes de construir/usar el entorno MSI | Alta para llamada; media para el nombre de la función |
| `0x63AEC` | `0x63B15` | Si la comprobación de EnterMFlashMode no da 1; pone `byte[0x13955E] = 1`; referencia de tabla en `0x1163C0` | Alta |
| `0x7CC1C` | `0x7CCD7` | Inicialización protegida por un indicador de ejecución única `0x74B660`; su dirección se instala en una interfaz en `0x132ED0` desde `0x7D68C` | Alta |
| `0x80444` | `0x8052A` | Ruta de aviso térmico, condicionada por parámetro y configuración de Setup; después usa GOP | Alta para llamada; media para interpretación del aviso |

El byte de Setup usado en la condición inicial de `0x80444` corresponde a `Setup+0x1362`, identificado por IFR como **CPU Over Temperature Alert**. Por tanto, ese llamador demuestra una obligación de seguridad del puntero GOP, pero **no se presenta como la ruta que necesariamente ocurre al retirar una GPU**.

La rutina `0x546BC`, elegida como alternativa en `0xFC11`, también usa GOP cuando está disponible y trabaja con un buffer de imagen. No hay evidencia para llamarla “arranque headless” o asignarle la función de una consola de texto.

### Tablas de callbacks

La tabla que comienza en `0x116120` agrupa funciones bajo identificadores como `0xFFFF0005`, `0xFFFF0010` y `0xFFFF001B`. `0x4124` localiza el grupo y `0x41A0` ejecuta indirectamente sus funciones. Esto explica parte de las referencias de datos que no aparecen como una cadena de CALL directos.

El inicializador `0x3A84` ejecuta el grupo `0xFFFF0005` en `0x3C5F`. Dentro de ese grupo está el puntero `0x1161F0 → 0x3F480`, que establece `byte[0x13955E] = 1`. **Es un indicador interno de selección gráfica, no una variable IFR/NVRAM identificada como Headless Mode.** Confianza alta para la escritura; media para su denominación como selección gráfica, respaldada por la rama siguiente.

La rama del servicio principal en `0xA802`–`0xA81C` comprueba ese byte:

```asm
0000A802  CMP byte ptr [0x13955E],R12B     ; R12B = 0
0000A809  JZ  0xA817
0000A810  CALL 0x3F974                    ; ruta gráfica MSI
0000A815  JMP 0xA821
0000A81C  CALL 0x15064                    ; ruta alternativa
```

La interpretación de la segunda ruta como interfaz de texto es de confianza media. No equivale a ausencia de todo dispositivo de consola. Además, el grafo directo contiene `0x15064 → 0x25AA0 → 0x4E15C → 0x80444`, que puede volver a pedir gráficos bajo sus propias condiciones.

## Relación entre Bds, la entrada de AMITSE y el bucle

Es necesario distinguir tres hitos: cargar/inicializar AMITSE, invocar su servicio desde Bds y llegar a la rutina gráfica.

1. **Entrada PE:** `AMITSE+0x300` inicializa el entorno en `0x34C` y llama a `0x3A84`.
2. **Publicación del servicio:** `0x3A84` llama a `0x9C04`, que publica el protocolo `8a91b1e1-56c7-4adc-abeb-1c2ca1729eff`. La interfaz está en `AMITSE+0x125950` y su primer puntero vale `0x9DA4`.
3. **Bds entrega el control:** su tabla de funciones contiene `Bds+0x13F68 → 0x22A0`, asociado a la etiqueta `HandoffToTse`. Esta función solicita el mismo GUID en `Bds+0x2344` y, si lo encuentra, llama al primer método de la interfaz en `Bds+0x2354`.
4. **Servicio principal:** `AMITSE+0x9DA4` decide entre opciones de arranque, comprobación de contraseña, entrada a Setup y otros caminos. Tiene una llamada a `0x127CC` en `0xA422` y otra a `0x3F974` en `0xA810`; ambas funciones pueden alcanzar `0x4A1A0`.

La lectura del puntero `AMITSE+0x125950` y la coincidencia del GUID dan confianza alta a la relación entre módulos, **si Bds encuentra ese servicio publicado por este AMITSE**. Otra implementación del mismo protocolo o un fallo de inicialización cambiarían el resultado.

```text
Bds dispatcher 0x235C
  └─ tabla 0x13F68 → HandoffToTse 0x22A0
       └─ LocateProtocol(8a91b1e1-56c7-4adc-abeb-1c2ca1729eff)
            └─ CALL [Interface] en Bds+0x2354
                 └─ AMITSE interfaz 0x125950 → servicio 0x9DA4
                      ├─ CALL 0x127CC en 0xA422
                      │    └─ CALL 0x4A1A0 en 0x12A1F, si flag gráfico
                      └─ CALL 0x3F974 en 0xA810, si entrada a Setup gráfica
                           └─ CALL 0x4A1A0 en 0x3FAA3
```

La comprobación de contraseña del servicio consulta `Setup+0x120A`, que los IFR identifican como **Password Check**. La selección de Setup también depende de otros estados, incluido `PostMsgF1key` y el indicador interno `0x13955C`. No se demuestra que un error VGA los establezca de una forma concreta.

**El grafo de CALL directos desde la entrada PE `0x300` no llega por sí solo al bucle.** El enlace de la interfaz publicada y las tablas de callbacks son necesarios para comprender su invocación. Eso evita confundir el inicio del módulo con una llamada incondicional a la inicialización gráfica.

El siguiente elemento de la tabla Bds es `0x13F70 → 0x2440`, cuya etiqueta es `ReadBootOptionAndBoot`. El C de `0x2440` enumera BootOrder y opciones Boot####. Es una alternativa estructural posterior al handoff, no una prueba de que sea seguro omitir AMITSE.

### Qué puede afirmarse sobre el equipo real

| Afirmación | Resultado |
|---|---|
| El mecanismo de espera está dentro de AMITSE | Confirmado, confianza alta |
| Bds tiene una ruta que invoca el servicio de este AMITSE | Confirmado condicionalmente a la resolución del protocolo, confianza alta |
| Hay rutas del servicio principal hacia el bucle | Confirmado, confianza alta |
| Todos los arranques sin GPU deben ejecutar ese bucle | No demostrado |
| El servidor observado ya alcanzó AMITSE | No determinado con análisis estático |
| El LED VGA permite elegir entre detención anterior o posterior a AMITSE | No; no se recuperó una relación exclusiva entre ese LED y un punto de ejecución |

El A1 del bucle, el 41 de ClickBiosUi y el aviso F1 de MsiFastBootDxe son **marcadores distintos**. No se dispone de una captura física de ninguno de ellos y no se realizaron lecturas de puertos, trazas o ensayos de arranque en esta fase.

## Consecuencias de continuar sin protocolos gráficos

Hay al menos dos fallos concretos que impiden considerar suficiente un bypass local:

**Consumo de GOP sin protección completa.** En `0x80444`, después de llamar a la adquisición en `0x8052A`, se comprueba GOP para leer el modo, pero la llamada posterior a QueryMode queda fuera de esa protección:

```asm
0008052F  MOV R11,qword ptr [0x139560]
00080536  CMP R11,R14                     ; R14 = 0
00080539  JZ  0x80543
; lectura del modo sólo si hay GOP
00080553  MOV EDX,R12D
00080556  MOV RCX,R11
00080559  CALL qword ptr [R11]            ; necesita GOP válido
```

Si se fuerza el retorno de `0x4A1A0` con `gop == NULL` y esta ruta se ejecuta, la llamada no dispone de una tabla válida. En UEFI eso puede causar una excepción, una detención o un comportamiento dependiente de los manejadores y del mapeo de memoria. El acceso inválido es demostrable; su manifestación física exacta no lo es.

**Consumo de la interfaz MSI.** La ruta gráfica `0x3F974` utiliza el método en offset `0x110` del puntero global de interfaz MSI:

```asm
0003FF89  MOV RAX,qword ptr [0x1398C8]
...
0003FFA9  CALL qword ptr [RAX+0x110]
```

No hay una protección local contra `NULL` entre esa carga y la llamada. Obtener GOP no sustituye a esa interfaz privada. De igual forma, forzar el test de “interfaz ya inicializada” sin crearla deja consumidores inválidos. Confianza alta.

La rutina de adquisición además configura variables de interfaz y registra callbacks antes de retornar. Una salida temprana que elimine todo su cuerpo también omitiría esas inicializaciones. Por tanto, un diseño headless correcto tendría que evitar o adaptar las funciones de presentación, propagar un estado de ausencia de consola y verificar las rutas de contraseña, errores, boot manager y callbacks. No basta con devolver EFI_SUCCESS.

## Puntos de parcheo identificados sin aplicar cambios

La confianza de esta tabla se refiere a la **identificación del punto y su efecto local**. La viabilidad como solución headless permanece sin demostrar. No se generaron bytes de reemplazo, scripts de parcheo ni imágenes modificadas.

| Punto | Instrucción/dato original | Posible objetivo conceptual | Consecuencias y evaluación |
|---|---|---|---|
| AMITSE `0x4AA84` | `0F 85 57 FF FF FF`, `JNZ 0x4A9E1` | Añadir una salida acotada al fallo de adquisición | Alta confianza local. Requiere un retorno de error y manejo en llamadores; omitir sólo el salto permite seguir con punteros nulos |
| AMITSE `0x4A974` | `JNZ 0x4AB0F` tras comprobar la interfaz MSI | Omitir la adquisición | Alta confianza local. Forzar esta ruta no crea la interfaz ni GOP; riesgo demostrado en consumidores |
| AMITSE `0x3FAA3`, `0x12A1F`, `0x63B15`, etc. | CALL a `0x4A1A0` | Evitar entrar a presentación cuando no hay consola | Alta confianza en las siete direcciones. Cada llamador necesita análisis de sus usos posteriores; un CALL suprimido no elimina esas dependencias |
| AMITSE `0xA809` y selección `0xA810`/`0xA81C` | Rama sobre `byte[0x13955E]` | Elegir una ruta de interfaz alternativa | Alta confianza en la rama; media en la interpretación de texto. No garantiza ausencia de gráficos en callbacks o alertas |
| AMITSE `0x3F489` | Escritura de 1 en `0x13955E` durante el grupo de inicialización | Cambiar la política inicial de interfaz | Alta confianza local. Es un dato interno de RAM; otras rutas vuelven a escribir el indicador. No es un offset UEFI para configurar Headless |
| Bds `0x13F68` y función `0x22A0` | Puntero a HandoffToTse; búsqueda y llamada al servicio en `0x2344`/`0x2354` | Evitar la entrega a TSE y estudiar el siguiente boot manager | Alta confianza estructural. El siguiente método `0x2440` consume BootOrder, pero la equivalencia completa con AMITSE —incluidos flujos especiales y callbacks— no está establecida |
| ClickBiosUi `0x19856` | Rama de éxito/fallo tras LocateProtocol GOP | Forzar inicialización de UI sin GOP | Alta confianza local y baja viabilidad: saltear esa comprobación no implementa QueryMode, SetMode, Blt ni la información de modo requerida |

No se selecciona ninguno como parche recomendado. Los candidatos con más interés arquitectónico están **antes de entrar en la presentación gráfica**, con una política explícita de ausencia de consola. Los candidatos que sólo fuerzan éxito son los que tienen contradicciones más claras con los consumidores examinados.

## Matriz de hallazgos

| ID | Hallazgo | Confianza | Evidencia principal |
|---|---|---|---|
| G01 | Bucle local sin límite de reintentos; espera de 100 ms | Alta | `0x4A9E1`–`0x4AA84`, CFG y Assembly |
| G02 | GUID exactos de GOP, interfaz MSI y extensión | Alta | Literales, construcción en pila y llamadas de LocateProtocol |
| G03 | La carga de ClickBiosUi necesita GOP también al iniciarse explícitamente | Alta | `ClickBiosUi+0x1984A` y retorno de error |
| G04 | Siete CALL directos al inicializador | Alta | Xrefs Ghidra y coincidencia independiente con objdump |
| G05 | Handoff Bds → protocolo TSE → `AMITSE+0x9DA4` | Alta, condicional a interfaz encontrada | GUID compartido, interfaz `0x125950`, Bds `0x2354` |
| G06 | Selección interna de interfaz gráfica/alternativa | Alta para rama; media para semántica de texto | `0xA802`–`0xA81C`, tabla de inicialización |
| G07 | Un bypass local puede dejar llamadas GOP/MSI inválidas | Alta, condicionada a esos consumidores | `0x80559`, `0x3FFA9` |
| G08 | Hay rutas de arranque que no entran de inmediato a Setup gráfico | Alta para estructura; ejecución no determinada | Servicio `0x9DA4` y sus condiciones |
| G09 | El fallo observado ocurre exactamente en el bucle | No determinado | Falta evidencia de ejecución del servidor |
| G10 | Un punto de parche propuesto permitiría arrancar sin GPU | No determinado | No se modificó ni ejecutó ninguna variante |

## Artefactos y reproducción

Los proyectos pueden abrirse desde Ghidra:

- FirmwarePhase2.gpr (`ghidra-project/FirmwarePhase2.gpr`, artefacto del archivo local completo): AMITSE con anotaciones y tipos parciales.
- SupportPhase2.gpr (`ghidra-project/SupportPhase2.gpr`, artefacto del archivo local completo): Bds, ClickBiosUi y módulos de apoyo.

Cada archivo `.gpr` necesita su carpeta `.rep` contigua. Los proyectos contienen bases de análisis; los archivos PE originales siguen en las extracciones de la fase anterior.

| Artefacto | Contenido |
|---|---|
| [ExportFirmware.java](scripts/ExportFirmware.java) | Script Ghidra para funciones, referencias, Assembly, C y CFG |
| [run_ghidra.sh](scripts/run_ghidra.sh) | Lanzamiento headless sobre la instalación encontrada; configuración aislada |
| [validate_phase2.py](scripts/validate_phase2.py) | Verifica bytes contra secciones PE, hashes y las siete llamadas |
| [validation.json](evidence/validation.json) | Resultado de validación y caminos de llamadas |
| [AMITSE metadata](evidence/AMITSE.efi/metadata.json) | Funciones exportadas y referencias de entrada |
| [AMITSE global-xrefs](evidence/AMITSE.efi/global-xrefs.json) | Referencias a punteros, GUID y flags |
| [0004a1a0.asm](evidence/AMITSE.efi/0004a1a0.asm) | Rutina completa con bytes originales |
| [0004a1a0.c](evidence/AMITSE.efi/0004a1a0.c) | Salida original del decompilador Ghidra |
| [00009da4.c](evidence/AMITSE.efi/00009da4.c) | Servicio TSE invocado desde Bds |
| [0003f974.c](evidence/AMITSE.efi/0003f974.c) | Ruta gráfica de Setup |
| [00080444.c](evidence/AMITSE.efi/00080444.c) | Consumidor con llamada GOP no protegida completamente |
| [Bds 000022a0.c](evidence/Bds.efi/000022a0.c) | Handoff y resolución del servicio TSE |
| [Bds 00002440.c](evidence/Bds.efi/00002440.c) | Método posterior que recorre BootOrder |

Se verificaron 7.327 registros de instrucciones exportados de AMITSE, 333 de Bds y 230 de ClickBiosUi contra los bytes originales de sus secciones PE. Algunos registros corresponden a una misma función exportada en distintas consultas; no se presenta esa cuenta como cantidad de instrucciones únicas del firmware. No hubo fallos de decompilación en las funciones exportadas. Los logs registran avisos de alineación PE y errores del detector de GIF sobre recursos; no se usaron esos recursos para deducir el flujo de control.

Para volver a exportar el análisis final de AMITSE sin reimportar el PE:

```bash
bash analysis/phase2/scripts/run_ghidra.sh \
  analysis/phase2/ghidra-project FirmwarePhase2 \
  -process AMITSE.efi -noanalysis \
  -scriptPath analysis/phase2/scripts \
  -postScript ExportFirmware.java \
  analysis/phase2/evidence \
  9da4,4124,3f480,71b44,7d68c,41a0,7a88,9c04,6f938,b64,62650,3f6ec,490c \
  1163c0,1164d8,13be00,13999f,13999c,13999d,13955d,125950,ea358,116120,115898
python3 analysis/phase2/scripts/validate_phase2.py
```

El script modifica únicamente la base de análisis y sus exportaciones. Si Ghidra se encuentra en otra ruta, puede indicarse mediante `JACO_GHIDRA_DIR`. No se debe ejecutar ninguno de los PE extraídos.

La primera importación, el análisis automático y las ejecuciones de refinamiento están registrados en `evidence/headless-*.stdout.txt` y `evidence/ghidra-*.log`. El manifiesto SHA256SUMS (`SHA256SUMS`, artefacto del archivo local completo) identifica el estado final de entrega y se verifica desde la raíz del workspace con `sha256sum -c analysis/phase2/SHA256SUMS`. No incluye los temporales ni la caché de Ghidra.
