# Fase 3: arquitectura de BDS y viabilidad de arranque sin GPU

Fecha: 2026-11-26. Firmware MSI E7C31IMS.110, MS-7C31. Análisis estático con Ghidra 12.1.2 FLATPAK y comprobación independiente de bytes mediante Python. Continúa los [hallazgos de fase 2](../phase2/INFORME_FASE2_GHIDRA.md).

## Resultado

**Existe una ruta real de BDS hacia BootOrder que no exige directamente GOP ni TSE. No está demostrado que el hardware pueda alcanzarla sin GPU.** La ausencia del protocolo TSE hace retornar `HandoffToTse`; el dispatcher continúa hacia `ReadBootOptionAndBoot`. En cambio, encontrar TSE y quedar esperando dentro de su método impide esa continuación: el dispatcher es síncrono y no impone timeout.

Hay dos entradas a TSE en Bds.efi: la final, índice 69, y otra desde FastBootHook, índice 7. Además, MsiFastBootDxe contiene una espera de F1/F2 anterior al retorno de su entrada DXE, condicionada por un marcador CMOS y la disponibilidad de consola de texto. Estas rutas explican por qué saltar solamente el bucle gráfico de AMITSE no constituye una solución arquitectónica validada.

La tabla principal queda reconstruida en sus **71 entradas**, direcciones, etiquetas y terminador. Se identifican también diez tablas secundarias, incluida la secuencia rápida de 18 funciones. Esto completa la reconstrucción estructural del dispatcher de Bds.efi; **no equivale a reconstruir todos los drivers, callbacks y estados físicos de la plataforma**.

## Convenciones, integridad y alcance

- **H — Hecho demostrado:** bytes, instrucciones, referencias o documentación primaria identificables. Confianza alta salvo indicación expresa.
- **I — Inferencia:** interpretación sustentada por esos hechos; se explicita su alcance.
- **P — Hipótesis pendiente:** necesita estados reales, emulación controlada o trazas que esta fase no obtiene.

Las direcciones de Bds.efi son RVA con base preferida `0`. También coinciden con offsets dentro de ese PE en las posiciones citadas, comprobado por mapeo de secciones; **no son offsets directos de la imagen SPI comprimida**. En ejecución hay que sumar la base de carga. GraphicsAlgorithmEx tiene base preferida `0x10000000`: sus direcciones Ghidra incluyen esa base.

Para TE IA32 se conserva el archivo original: se carga como binario en `ImageBase + StrippedSize - 40`. Sus direcciones se expresan como VA preferidas del TE, no como RVA ni como posiciones SPI. Los mapeos exactos figuran en [te-mappings.json](evidence/te-mappings.json). Ghidra informa base de programa cero para esos contenedores BinaryLoader; ello no cambia la dirección del bloque mapeado.

| Elemento | Identificación |
|---|---|
| Imagen original SHA-256 | `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| Bds.efi SHA-256 | `d8f9c3815db61776c60cba600ed68eeb1a836bbac09edc68957ff5a09ec1bce7` |
| FFS Bds | `8f4b8f82-9b91-4028-86e6-f4db7d4c1dff`, offset SPI `0x524F60` |
| FFS MsiFastBootDxe | `e65eba81-f97c-675c-3acd-3f7f588437b8`, SPI `0x590CC0` |
| FFS SaInitDxe | `de23acee-cf55-4fb6-aa77-984ab53de811`, SPI `0x8106B8` |

Se analizaron 12 módulos: Bds, MsiFastBootDxe, GraphicsAlgorithm, GraphicsAlgorithmEx, SaInitDxe, StatusCodeDxe, StatusCodePei, PlatformInit, SiInit, SiInitPreMem, NbPei y CrbPei. Ghidra identificó 2144 funciones; se exportaron C, Assembly, instrucciones y CFG de 704. Se contrastaron **48476 registros de instrucciones** con sus bytes originales, sin fallos de decompilación entre las funciones exportadas. Bds tiene 286 funciones identificadas y exportadas. [Validación por módulo](evidence/validation.json).

La selección PEI exporta las entradas y funciones con OUT, HLT o salto directo a sí mismas, además del listado de todo el código desensamblado. No cubre semánticamente cada función PEI. La inexistencia de HLT o saltos de una instrucción a sí misma en ese listado **no demuestra ausencia de esperas en varios bloques, callbacks, SMM o código todavía no reconocido**.

No se ejecutó código del firmware, ni en CPU real ni en emulador. No se escribieron variables, registros físicos, CMOS o NVRAM. Las llamadas SetVariable, OUT y MMIO que se describen son instrucciones observadas, no operaciones realizadas. Las escrituras locales corresponden exclusivamente a proyectos, scripts e informes de análisis; no se generó firmware modificado ni se instalaron dependencias.

## 1. Entrada y dispatcher BDS

**H, alta.** La entrada PE `0x2C0` llama a la inicialización `0x514`. Esta obtiene SystemTable, BootServices, RuntimeServices e ImageHandle y publica el protocolo BDS Architectural:

| Dato | RVA | Valor / función |
|---|---:|---|
| gST | `0x15DE8` | SystemTable |
| gBS | `0x15DF0` | SystemTable+0x60 |
| gRT | `0x15DF8` | SystemTable+0x58 |
| ImageHandle | `0x15E10` | Primer argumento de entrada |
| GUID BDS Arch | `0x12970` | `665e3ff6-46cc-11d4-9a38-0090273fc14d` |
| Interfaz BDS | `0x14240` | Primer puntero = `0x235C` |
| Tabla principal | `0x13D40` | 71 QWORD, terminador cero `0x13F78` |
| Tabla de nombres | `0x13F80` | 71 punteros a cadenas ASCII |

Fuentes binarias: [entrada de inicialización](evidence/Bds.efi/00000514.c), [dispatcher Assembly](evidence/Bds.efi/0000235c.asm), [GUID y offsets](evidence/bds-guids.json), [constantes](evidence/bds-key-data.json).

El dispatcher `0x235C` primero consulta Timeout; solamente si obtiene EFI_NOT_FOUND intenta crear el valor predeterminado de un segundo, atributos 7. Esto **no es un timeout por función BDS**. Luego registra una notificación mediante `0x6994`, callback `0x14EC`, y obtiene la lista de handles del sistema en `0x15C00/0x15C08`.

Su núcleo es:

```c
// Reconstrucción semántica; los nombres explicativos no proceden de símbolos de depuración.
void BdsEntry(void) {
    ensure_timeout_variable_if_not_found();
    register_notification_and_snapshot_handles();
    for (size_t i = 0; BdsTable[i] != NULL; ++i) {
        BdsTable[i]();        // retorno ignorado; espera síncrona
    }
    return;                  // no arranque garantizado si todas las opciones retornan
}
```

```asm
00002417  488b0522190100  MOV RAX,[0x13D40]
0000241e  33db            XOR EBX,EBX
00002422  ffd0            CALL RAX
00002424  488d0515190100  LEA RAX,[0x13D40]
0000242b  48ffc3          INC RBX
0000242e  488b04d8        MOV RAX,[RAX+RBX*8]
00002432  4885c0          TEST RAX,RAX
00002435  75eb            JNZ 0x2422
0000243c  c3              RET
```

**H, alta.** El resultado de CALL RAX se reemplaza antes de comprobar el próximo puntero. Ningún EFI_STATUS retornado selecciona, saltea o repite una etapa de esta tabla. El bucle tampoco comprueba GOP, consola, teclado ni un contador temporal.

La [tabla completa con enlaces al pseudocódigo](BDS_TABLE.md) y sus [71 registros verificables](evidence/bds-table.json) conservan incluso los errores ortográficos de las etiquetas originales. Algunas etiquetas describen funciones vacías o saltos: `AmiGopPolicyProtocolInsatll`, índice 4, es RET en `0x6A3C`; índice 1, `0x1760`, salta a `0x16AC`. Por ello no se atribuye comportamiento basándose únicamente en el nombre.

| Índices | Etapas arquitectónicas observadas |
|---:|---|
| 0–7 | Preparación, root bridges, USB, eventos y FastBootHook |
| 8–18 | ConOut/ConIn, conexión VGA y protocolos de consola iniciada |
| 19–27 | Watchdog OC, conexión general, DriverOrder/SysPrep, ROMs y almacenamiento |
| 28–64 | Descubrimiento, filtrado y orden de opciones; FBO; BootNext; persistencia de BootOrder |
| 65 | `CallTheDispatcher`, `0x2260`: invoca el dispatcher DXE mediante su interfaz |
| 66–68 | Cápsulas, ESRT/FMP, recuperación de memoria |
| 69 | `HandoffToTse`, `0x22A0`, puntero en `0x13F68` |
| 70 | `ReadBootOptionAndBoot`, `0x2440`, puntero en `0x13F70` |

**H externo / límite.** El dispatcher DXE puede ejecutar drivers antes de transferir control a BDS, según dependencias y archivos a priori. Por ello entrada DXE de AMITSE, entrada al servicio TSE y entrada al bucle gráfico son hitos distintos. La arquitectura normativa no determina cuál de ellos alcanzó esta placa. [UEFI PI, DXE Dispatcher](https://uefi.org/specs/PI/1.8A/V2_DXE_Dispatcher.html). El comportamiento del DXE Core concreto después de que `0x235C` retorne no fue reconstruido aquí y permanece pendiente.

## 2. HandoffToTse, RVA 0x22A0

**H, alta.** La función realiza, en este orden:

1. SetVariable BootOptionSupport: GUID global EFI, atributos `6` (BS|RT, sin NV), tamaño 4, valor `0x313` desde `0x13B94`.
2. SetVariable OsIndicationsSupported: mismo GUID, atributos 6, tamaño 8, valor `3` desde `0x141D0`.
3. InstallProtocolInterface del GUID `fedf8e0c-e147-11e3-9903-b8e8562cbafa` en `0x12A40`; interfaz `0x14268`: revisión `0x10000`, métodos `0x275C/0x294C`. Corresponde al protocolo Boot Manager Policy; no es el protocolo TSE. [Definición oficial, §3.2](https://uefi.org/specs/UEFI/2.10/03_Boot_Manager.html#boot-manager-policy-protocol).
4. LocateProtocol del GUID TSE `8a91b1e1-56c7-4adc-abeb-1c2ca1729eff`, literal `0x141F0`.
5. Si el status tiene bit de error, retorna; si no, invoca el primer puntero de la interfaz obtenida.

```c
void HandoffToTse(void) {
    RT->SetVariable(L"BootOptionSupport", &GlobalGuid, 6, 4, &support_0x313);
    RT->SetVariable(L"OsIndicationsSupported", &GlobalGuid, 6, 8, &indications_3);
    BS->InstallProtocolInterface(&handle, &BootManagerPolicyGuid, 0, &policy);
    EFI_STATUS s = BS->LocateProtocol(&TseGuid, NULL, &tse);
    if (!EFI_ERROR(s)) {
        tse->FirstMethod();
    }
}
```

Las tres primeras operaciones no tienen comprobación local de sus retornos. Instalar un protocolo también puede activar callbacks; no comprobar el status no significa que esa llamada no pueda bloquear internamente.

```asm
0000233b  488d0dae1e0100  LEA RCX,[0x141F0]
00002344  ff9040010000    CALL [RAX+0x140] ; LocateProtocol
0000234a  4885c0          TEST RAX,RAX
0000234d  7807            JS 0x2356       ; error => epílogo
0000234f  488b442440      MOV RAX,[RSP+0x40]
00002354  ff10            CALL [RAX]      ; método TSE
00002356  4883c438        ADD RSP,0x38
0000235a  c3              RET
```

Fuentes: [C](evidence/Bds.efi/000022a0.c), [Assembly](evidence/Bds.efi/000022a0.asm), [CFG](evidence/Bds.efi/000022a0-cfg.json). Xref principal: puntero `0x13F68`; el caller efectivo es el CALL indirecto `0x2422`. Un listado de llamadas directas por sí solo no mostraría esta relación.

| Estado de TSE | Resultado local demostrado | Condición para alcanzar índice 70 |
|---|---|---|
| Ausente / LocateProtocol falla | Salta a epílogo, retorna | Que las operaciones previas y el dispatcher retornen normalmente |
| Disponible y método retorna | Retorna después del método | Idéntica condición; el método puede haber cambiado variables o dispositivos |
| Disponible y método no retorna | `0x2354` sigue pendiente | No se alcanza índice 70 por esta invocación |
| Disponible pero interfaz inválida | No hay validación adicional del puntero | Comportamiento no garantizado; no tratar un stub NULL como TSE ausente |

**I, alta.** La carencia de TSE no es por sí misma una condición de detención del dispatcher. Esto no prueba que eliminar AMITSE sea seguro: también eliminaría sus servicios, notificaciones, políticas y efectos de inicialización.

## 3. Entrada anticipada a TSE desde FastBootHook

**H, alta.** El literal TSE `0x141F0` tiene dos referencias de código en Bds: `0x233B` y `0xDF42`. [Xrefs](evidence/bds-tse-guid-xrefs.json).

La ruta anticipada es:

```text
dispatcher[7] = 0x33CC FastBootHook
  LocateProtocol(0302cb4f-af05-4a16-99a9-31adcf870890) -> global 0x172E8
  requiere éxito y byte[interfaz+0] != 0
  lee Setup; ejecuta predicados de tabla 0x12EC8 (0xDE04)
  0xBE28: LocateProtocol(42544f90-b0c2-42f2-884d-2769ae6599c5)
  marca byte[interfaz_fastboot+0x47] = 1
  recorre tabla 0x12F50, deteniéndose si una función retorna error
    ...
    entrada 16: 0xC474
      si byte[interfaz_fastboot+0x46] == 0 -> 0xDF2C
        LocateProtocol(TSE) en 0xDF4B
        publica interfaz callback 0x12EB0, elige 0xCF48 / 0xD3C4
        0xDEB0(7), invoca primer método TSE en 0xDFB6
        si retorna: 0xDEB0(0), retorna EFI_ABORTED
    entrada 17: 0xC4A8: arranque rápido vía 0xCF48 / 0xD3C4
  limpieza: tabla 0x12F28; limpia byte +0x47
```

La tabla rápida contiene, por orden: `BFB0,C008,C00C,C064,C0D8,C130,81BC,C34C,C35C,C37C,C3A8,C3D8,C408,C434,C444,C454,C474,C4A8`. Sus 18 punteros y terminador `0x12FE0` están documentados en [BDS_TABLE.md](BDS_TABLE.md). Se distingue del dispatcher principal: **esta subtabla sí comprueba errores**.

**H, alta.** En `0xC474`, si TSE falta, `0xDF2C` retorna el error de LocateProtocol; como no es EFI_ABORTED (`0x8000000000000015`), `0xC474` devuelve cero. En esa circunstancia la subtabla puede continuar hasta `0xC4A8`. Si TSE retorna por la ruta preparada con BootFlow 7, `0xDF2C` devuelve EFI_ABORTED y corta la subtabla. Si TSE se bloquea en `0xDFB6`, no hay timeout local.

Fuentes: [FastBootHook](evidence/Bds.efi/000033cc.c), [predicado](evidence/Bds.efi/0000de04.c), [dispatcher rápido](evidence/Bds.efi/0000be28.c), [C474 Assembly](evidence/Bds.efi/0000c474.asm), [DF2C Assembly](evidence/Bds.efi/0000df2c.asm), [última etapa rápida](evidence/Bds.efi/0000c4a8.c).

**P.** El contenido real de las interfaces, Setup y BootNext determina si esta ruta se habilita en el servidor. No se leyó CMOS ni NVRAM físicos. No se atribuyen nombres de campos no verificados a los bytes `+0x46/+0x47`.

## 4. ReadBootOptionAndBoot, RVA 0x2440

**H, alta.** El fallback lee nuevamente BootOrder mediante `0x68D4`, bajo el GUID global EFI `8be4df61-93ca-11d2-aa0d-00e098032b8c`. Por cada UINT16 construye `Boot%04X`; si falla la consulta intenta `Boot%04x`. Decodifica el encabezado EFI_LOAD_OPTION, omite la descripción UTF-16 y obtiene el DevicePath.

```c
void ReadBootOptionAndBoot(void) {
    if (EFI_ERROR(GetVariableBuffer(L"BootOrder", &order, &order_size)))
        return;
    for (size_t i = 0; i < order_size / 2; ++i) {
        option = GetBootVariableUpperThenLowerHex(order[i]);
        if (!option) continue;
        dp = after_utf16_description(option + 6);
        if (dp->Type == 5) {
            LegacyAttempt_0xB5C(dp, order[i]);
        } else {
            UefiAttempt_0xCB0(dp, order[i], optional_data, optional_size);
        }
        // No examen local del status retornado por el intento.
    }
    free_buffers_as_implemented();
}
```

Este pseudocódigo resume el flujo, no reproduce con exactitud la administración de memoria ni agrega validaciones ausentes. La rutina no valida localmente todos los límites de una opción malformada. Tampoco comprueba LOAD_OPTION_ACTIVE en el cuerpo de `0x2440`, ni consulta directamente BootNext. No debe suponerse que implementa toda la política normal del boot manager: es una última ruta después de TSE y de numerosas etapas de preparación. [C completo](evidence/Bds.efi/00002440.c), [Assembly](evidence/Bds.efi/00002440.asm).

```asm
00002568  803905          CMP byte ptr [RCX],0x5
0000256b  741d            JZ 0x258A
00002583  e828e7ffff      CALL 0xCB0      ; intento UEFI
00002588  eb05            JMP 0x258F
0000258a  e8cde5ffff      CALL 0xB5C      ; intento Legacy
00002597  48ffc7          INC RDI
0000259d  483bf8          CMP RDI,RAX
000025a0  0f8200ffffff    JC 0x24A6      ; siguiente BootOrder
```

**H, alta.** El helper UEFI `0xCB0` sigue esta secuencia:

| Instrucción / rutina | Operación |
|---|---|
| `0xCFA`, CALL `[gBS+0xC8]` | LoadImage, BootPolicy=TRUE, padre=ImageHandle Bds |
| `0xD1F` → `0x1260`, después `0xD51` | Si falla y el primer nodo es HardDrive, resolver DevicePath y reintentar |
| `0xD9C` → `0x66E8`, después `0xDC9` | Si sigue fallando, anexar FilePath `\EFI\BOOT\BOOTX64.EFI` y reintentar |
| `0xE02`, CALL `[gBS+0x98]` | HandleProtocol LoadedImage, GUID literal `0x12AE0` |
| `0xE12` | Exige ImageCodeType=1, EfiLoaderCode |
| `0xE29/0xE31` | Si hay datos opcionales, LoadOptionsSize y LoadOptions |
| `0xE39` → `0xABC` | Publicar BootCurrent y señalar ReadyToBoot |
| `0xE4F`, CALL `[gBS+0xD0]` | StartImage |

[Helper C](evidence/Bds.efi/00000cb0.c), [instrucciones](evidence/Bds.efi/00000cb0.asm). Si StartImage retorna, el caller puede intentar la siguiente entrada. Si el cargador transfiere exitosamente control al sistema, el flujo no retorna normalmente a este bucle.

**H, alta.** `0xABC` intenta SetVariable BootCurrent, atributos 6, tamaño 2, salvo número `0xFFFF`. Crea/señala/cierra un evento del grupo ReadyToBoot `7ce88fb3-4bd7-4679-87a8-a8d8dee50d2b`, literal `0x13998`. Aunque su callback propio es el stub RET `0x6A3C`, **pueden ejecutarse otros callbacks del mismo grupo**. [C de ABC](evidence/Bds.efi/00000abc.c).

La ruta Legacy `0xB5C` necesita Legacy BIOS `db9a1e3d-45cb-4abb-853b-e5387fdb2e2d`, manipula prioridades BBS y llama a LegacyBoot. No demuestra viabilidad equivalente para una instalación Ubuntu UEFI. [C](evidence/Bds.efi/00000b5c.c).

La especificación UEFI documenta la relación BootOrder/Boot#### y el formato EFI_LOAD_OPTION; se usa para interpretar esas estructuras, no para asumir que el fallback cumple cada requisito normativo. [UEFI 2.10, Boot Manager](https://uefi.org/specs/UEFI/2.10/03_Boot_Manager.html).

## 5. Dependencias de estado y arranque sin gráficos

| Estado / efecto | Productor observado | Consumidor / consecuencia | Clasificación |
|---|---|---|---|
| gBS/gRT/ImageHandle | Entrada Bds `0x514` | Handoff y fallback, LoadImage | H, alta |
| Boot#### y BootOrder | Preparación índices 28–64; SaveBootOptions `0x5D70` escribe ambos | `0x2440` relee variables | H, alta |
| Lista interna de opciones `0x18848`, contador `0x18840` | Descubrimiento/ordenación BDS | SaveBootOptions y DefaultTseBootOrder | H, alta |
| BootOptionSupport / OsIndicationsSupported | `0x22A0` | No se leen directamente en `0x2440/0xCB0/0xABC` | H, alta, alcance local |
| Interfaz TSE obtenida en stack | `0x22A0` | No se pasa como argumento ni global al fallback | H, alta |
| Cambios que TSE pueda hacer a BootOrder y protocolos | Método indirecto `0x2354` | Fallback consulta el estado existente después de retornar | I, alta |
| BootCurrent / evento ReadyToBoot | `0xABC` | Cargador y callbacks ajenos | H, alta; efectos completos pendientes |
| Consolas, almacenamiento y controladores conectados | Índices anteriores y callbacks | LoadImage, dispositivos del DevicePath, cargador | I, alta |

Fuente de persistencia independiente de TSE: [SaveBootOptions](evidence/Bds.efi/00005d70.c). `SetDefaultTseBootOrder`, pese a su nombre, construye y escribe variables predeterminadas desde listas BDS; no equivale a invocar el método TSE. [C](evidence/Bds.efi/0000abf4.c). La existencia de `SetBootNextBootOption` en índice 59 tampoco hace que `0x2440` consulte BootNext: [función](evidence/Bds.efi/0000dfd8.c).

**H, alta, alcance local.** `0x2440`, `0xCB0` y `0xABC` no contienen una consulta directa de GOP ni TSE. La llamada a StartImage está presente y no queda detrás de un test local «hay GPU». No se identificó un flag escrito por Handoff que el fallback necesite para entrar.

**I, media-alta.** El diseño admite alcanzar un cargador UEFI sin pasar exitosamente por TSE, siempre que BootOrder y Boot#### sean utilizables, los dispositivos estén conectados y los servicios/callbacks terminen. Es una posibilidad de control de flujo demostrada, no una prueba de arranque headless completo.

**P.** Falta establecer si el cargador Ubuntu instalado —shim/GRUB/configuración concreta— tolera la ausencia de GOP y de consolas; también si ReadyToBoot, seguridad de LoadImage y los drivers necesarios imponen otra dependencia. No se inspeccionó el disco del servidor ni se ejecutó su cargador. Devolver EFI_SUCCESS ficticio desde LoadImage no sería evidencia suficiente: debe existir una LoadedImage coherente y observarse la llamada a StartImage.

## 6. Detenciones anteriores al bucle de AMITSE

### 6.1 MsiFastBootDxe: espera demostrada durante su entrada DXE

**H, alta.** Entrada `0x280` → `0xC9C` → salto final `0xE4F` a `0x31C`. Por tanto, si la condición se cumple, este driver puede no devolver control al dispatcher DXE. Esta espera no necesita invocar el método TSE de Bds. [Entrada](evidence/MsiFastBootDxe.efi/00000280.c), [C9C](evidence/MsiFastBootDxe.efi/00000c9c.c).

Condiciones de `0x31C`:

1. LocateHandleBuffer y HandleProtocol de SimpleTextOut, GUID `387477c2-69c7-11d2-8e39-00a0c969723b`, literal RVA `0xFE0`, deben tener éxito.
2. Lee el índice CMOS extendido `0xDA`: OUT a `0x72` y lectura de `0x73`, helpers `0x2E4/0x2A8`.
3. Si `(valor & 0x0F) == 1`, limpia ese nibble, muestra avisos asociados a falta de GOP y espera F1/F2 mediante WaitForEvent sobre ConIn->WaitForKey y ReadKeyStroke.

```c
if (text_output_found && (ReadExtendedCmos(0xDA) & 0xF) == 1) {
    ClearLowNibble(0xDA);
    ShowNoGopWarning();
    for (;;) {
        BS->WaitForEvent(1, &ST->ConIn->WaitForKey, &index);
        if (EFI_ERROR(ST->ConIn->ReadKeyStroke(ST->ConIn, &key))) continue;
        if (key.UnicodeChar != 0) continue;
        if (key.ScanCode == 0xB) { /* F1: PostMsgF1key=1 */ break; }
        if (key.ScanCode == 0xC) { /* F2: BootFlow=0xF0 */ break; }
    }
}
```

Assembly: WaitForEvent `0x59A`; ReadKeyStroke `0x5B0`; saltos de repetición `0x5B6`, `0x5BD`, `0x5CD` a `0x577`. No se crea un evento de timeout en esta espera. [C completo](evidence/MsiFastBootDxe.efi/0000031c.c), [Assembly](evidence/MsiFastBootDxe.efi/0000031c.asm).

También se identifica un productor del marcador: `0xAB0` consulta Setup, llama `0x6B4`, y en determinadas condiciones escribe CMOS `0xDA`, modifica Setup e invoca ResetSystem. `0x6B4` enumera PCI display/VGA y examina ROMs; cuando no enumera ningún adaptador devuelve byte bajo 2. En `0xAB0`, Setup+`0x1207` habilita ese tratamiento; IFR identifica ese offset como **Windows 10 WHQL Support**. Setup+`0x1242` corresponde a **CSM Support**. El branch contiene además condiciones sobre Setup+`0x8B3` y `0x8BF` (Initiate Graphic Adapter e Internal Graphics). Los offsets se derivan del buffer local y se contrastan con IFR, no con nombres inferidos del decompilador. [AB0](evidence/MsiFastBootDxe.efi/00000ab0.c), [enumerador](evidence/MsiFastBootDxe.efi/000006b4.c), IFR original (`../evidence/Setup.ifrextract.utf8.txt`, artefacto del archivo local completo).

**I, media.** Esta es una ruta plausible de aviso/reinicio/espera relacionada con política gráfica y distinta del bloqueo AMITSE. **No es un bloqueo incondicional al faltar GPU:** sin SimpleTextOut localizado la espera de `0x31C` no se ejecuta; además el marcador puede provenir de un arranque anterior. No se observó su valor en la máquina real. No se recomienda cambiar CMOS o Setup sobre la base de esta inferencia.

### 6.2 BDS: conexión gráfica y callbacks

**H, alta.** `ConnectVgaConOut`, `0x178C`, enumera PciIo, comprueba clase base de display, obtiene DevicePath y conecta los candidatos. Si no encuentra candidatos, retorna; no hay un halt local obligatorio por lista vacía. [C](evidence/Bds.efi/0000178c.c). `ConnectAmiGopPolicyConOut`, `0x8818`, retorna cuando AmiGopOutputDp no está disponible. [C](evidence/Bds.efi/00008818.c).

`SetBrightnessLevelDuringPost`, `0x81BC`, registra un callback `0x801C` para GUID `6ff23f1d-877c-4b1b-93fc-f142b2eea6a7`. El callback consulta Setup y ese protocolo, y puede invocar sus métodos. No contiene un bucle de espera de GOP en el cuerpo reconstruido. [Registro](evidence/Bds.efi/000081bc.c), [callback](evidence/Bds.efi/0000801c.c). **P:** el retorno de los métodos externos no queda probado por este análisis local.

`ConnectEverything`, índice 20, llama a ConnectController recursivo sobre handles. Índice 65 vuelve al dispatcher DXE. Ambos pueden entrar en código ajeno antes de HandoffToTse. **I, alta:** atribuir toda detención pre-Handoff a AMITSE sería incorrecto. Las entradas anticipadas de FastBootHook también deben incluirse en cualquier traza.

### 6.3 PEI y System Agent: resultado acotado

Se importaron seis TE originales con arquitectura IA32. No se ejecutaron sus accesos a E/S ni sus instrucciones privilegiadas.

| Módulo | Entrada VA preferida | Evidencia revisada / resultado |
|---|---:|---|
| StatusCodePei | `0xFFF18B1C` | Instala PPIs; helper `0xFFF1901A` escribe byte al puerto 0x80; no identifica por sí solo una política fatal VGA |
| PlatformInit | `0xFFE111B8` | Entrada, funciones de E/S y listado de código; atribución exacta del LED VGA pendiente |
| SiInit | `0xFFE2B128` | Inicialización con MMIO y marcadores POST; ruta `0xFFE2EF9E` devuelve EFI_NOT_FOUND si faltan interfaces requeridas |
| SiInitPreMem | `0xFFF31ADC` | Entrada y E/S; `0xFFF32698` usa configuración/HOBs y MMIO, retorna error si faltan datos; no se demostró relación fatal con VGA ausente |
| NbPei | `0xFFF09300` | ReportStatusCode `0x61001`, instala/notifica interfaces; significado exacto de sus consumidores pendiente |
| CrbPei | `0xFFF13FE0` | Entrada instala PPI y retorna |

En `SiInit/SiInitPreMem` aparecen OUT de **32 bits** (`OUT DX,EAX`, opcode `EF`), por ejemplo con valores `0xA00`, `0xA14`, `0xA1F`. No deben confundirse automáticamente con el byte `0xA1` emitido por AMITSE. La anchura y las transacciones capturadas son parte de la evidencia necesaria. [SiInit](evidence/SiInit.te/ffe2ef9e.asm), [SiInitPreMem](evidence/SiInitPreMem.te/fff32698.asm), [StatusCodePei](evidence/StatusCodePei.te/fff1901a.asm).

**H, alta.** SaInitDxe `0x1BC4` contiene un guard de dispositivo ausente:

```asm
00001c6a  b8000001e0      MOV EAX,0xE0010000
00001c71  8b08            MOV ECX,[RAX]
00001c73  83f9ff          CMP ECX,-1
00001c76  0f8436020000    JZ 0x1EB2
```

Ese salto omite el cuerpo asociado a IntelGraphicsMem y llega al retorno de éxito. **I, media-alta:** con ECAM base E0000000 la dirección corresponde a 00:02.0 y es consistente con detectar IGD ausente; el valor real de ECAM y del dispositivo no se leyó. El hecho local probado es la salida por `0xFFFFFFFF`, no que toda la inicialización SA sea headless. [C/guard completo](evidence/SaInitDxe.efi/00001bc4.c).

La entrada de SaInitDxe también registra callbacks `0x55C` y `0x670`; el primero invoca varias rutinas que Ghidra conserva parcialmente como `func_0x...`. Se exportaron expresamente sus entradas, pero **no se cerró todo su grafo indirecto**. GraphicsAlgorithm y GraphicsAlgorithmEx publican interfaces de DriverBinding; sus entradas no equivalen a haber ejecutado todos sus métodos Supported/Start ni a haber instalado GOP. [Sa callbacks](evidence/SaInitDxe.efi/0000055c.c), [GraphicsAlgorithm](evidence/GraphicsAlgorithm.efi/000002bc.c), [GraphicsAlgorithmEx](evidence/GraphicsAlgorithmEx.efi/100026d0.c).

**Resultado PEI, H con límite explícito:** no se localizó y demostró una condición «GPU ausente ⇒ bucle fatal PEI» en el subconjunto revisado. **No se demostró que tal condición no exista.** Quedan pendientes el grafo completo de notificaciones PEI/DXE, lecturas MMIO que puedan esperar hardware, SMM, y el vínculo entre status codes y GPIO del EZ Debug LED. Ni el LED ni que el servidor no aparezca en la red permiten resolver estáticamente en qué fase se detiene.

## 7. Captura de POST y significado del marcador 0xA1

### Hechos del binario y de la placa

**H, alta.** En AMITSE, la ruta ya reconstruida en fase 2 ejecuta:

```asm
0004aa14  b0a1  MOV AL,0xA1
0004aa16  ee    OUT DX,AL        ; DX=0x80 en esta ruta
```

Se llega cuando falla la búsqueda de GOP dentro del reintento gráfico; después solicita Stall(100000 µs) y vuelve a probar. Esto ofrece una firma candidata de emisiones repetidas próximas a 10 Hz, **si ese trayecto y el servicio Stall se ejecutan normalmente**. [Assembly de fase 2](../phase2/evidence/AMITSE.efi/0004a1a0.asm).

**H externo.** El manual exacto MS-7C31 documenta JTPM1 con señales LPC y EZ Debug LED con cuatro indicadores CPU/DRAM/VGA/BOOT. No documenta un display POST hexadecimal incorporado. JCOM1 es un conector serie, separado de JTPM1. [Manual MSI, página inglesa 13, PDF página 13](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf#page=13).

| Pin JTPM1 | Señal documentada | Pin JTPM1 | Señal documentada |
|---:|---|---:|---|
| 1 | LPC Clock | 2 | 3V Standby |
| 3 | LPC Reset | 4 | 3.3V |
| 5 | LAD0 | 6 | Serial IRQ |
| 7 | LAD1 | 8 | 5V |
| 9 | LAD2 | 10 | Ausente |
| 11 | LAD3 | 12 | GND |
| 13 | LPC Frame | 14 | GND |

Esta tabla reproduce la asignación del manual, **no una medición de señales activas ni una confirmación de su ruteo POST**. [Misma fuente MSI](https://download-2.msi.com/archive/mnu_exe/mb/M7C31v1.2.pdf#page=13).

**H externo.** El datasheet Intel 335192-004 incluye expresamente B365. Su tabla de E/S relaciona el ruteo de 0x80 con GCS.RPR. El §26.5.5 indica que el forwarding PCIe de 0x80–0x8F depende de MPC.P8XDE y que no debe habilitarse simultáneamente en más de un root port. [Intel, volumen 1, páginas 30 y 188](https://www.intel.co.uk/content/dam/www/public/us/en/documents/datasheets/200-series-chipset-pch-datasheet-vol-1.pdf).

### Evaluación de métodos, sin operaciones físicas

| Método futuro | Evaluación | Lo que falta demostrar |
|---|---|---|
| Analizador lógico pasivo en LPC/JTPM1 | Mejor candidato para conservar secuencia y tiempos; decodificar escrituras I/O a 0x80 | Que el firmware enrute las escrituras hacia ese bus y las señales estén activas |
| Tarjeta POST LPC con adaptador específico | Puede mostrar el último byte si decodifica ese tráfico | Pinout, niveles y compatibilidad reales; un conector TPM no implica compatibilidad universal |
| Tarjeta POST PCIe | Condicional al ruteo PCH y al root port seleccionado | Configuración GCS.RPR/P8XDE en esta BIOS; una tarjeta genérica no garantiza recepción |
| JCOM1 | Solo sería útil con redirección serie implementada/configurada | No hay prueba aquí de una salida serie de status codes; no transporta LPC |
| Tarjeta «USB POST» | No hay evidencia de que reciba OUT 0x80 por USB en esta placa | Protocolo específico del firmware, si existiera; alimentación USB no implica datos POST |

Estas evaluaciones son **inferencias de instrumentación**, no pruebas realizadas ni recomendaciones de compra. Una captura futura debería registrar ancho de escritura, dirección, dato y tiempo desde reset. Para LPC, el esquema de observación usa Clock, Frame, LAD[3:0], Reset y referencia GND; el instrumento debe ser compatible con los niveles de señal y no conducir el bus. La presencia de alimentación de 5V en el header no la convierte en un pin de señal LPC. No se conectó ningún equipo ni se cambió el ruteo.

**H externo / advertencia interpretativa concreta.** MSI etiqueta A1 como IDE Reset en la tabla de otra familia, MEG Z690 UNIFY. Esa tabla **no identifica el emisor de E7C31IMS.110**. [Manual MSI de ese otro modelo, tabla Debug Code LED](https://download-2.msi.com/archive/mnu_exe/mb/E7D28v1.0.pdf). En este firmware existe además el OUT A1 explícito en AMITSE. Por tanto, un último valor A1 aislado no distingue ambas posibilidades; una secuencia repetida con tiempos compatibles reforzaría la hipótesis AMITSE sin probar exclusividad del emisor.

**P.** No se ha capturado A1 en esta placa. Su ausencia en una tarjeta podría significar ruteo incorrecto, una etapa anterior, o captura insuficiente. Su presencia tampoco demuestra que el bucle sea la primera causa del fallo.

## 8. Viabilidad de emulación parcial con servicios UEFI simulados

**H local.** Ghidra instalado incluye Framework/Emulation, Features/SystemEmulation y documentación `docs/GhidraClass/Debugger/B2-Emulation.html`, que describe emulación p-code, userops y stubs de llamadas externas. No se detectaron Unicorn/angr/qiling/capstone instalados como módulos Python ni QEMU en PATH durante la inspección. Esto último es un inventario de disponibilidad, no un requisito para continuar con p-code.

**I, alta:** es viable diseñar una emulación aislada de `0x22A0` y `0x2440` que ejecute los bytes originales sobre memoria simulada. **I, media:** emular el dispatcher entero requiere mucho más estado por PCI, eventos, drivers y accesos chipset. **P:** reproducir fielmente el POST PEI y el LED con estos stubs no queda validado; depende del hardware y de componentes no modelados.

El primer experimento debería cargar el PE original con sus relocaciones en memoria privada y comenzar por funciones pequeñas. Todo acceso no modelado debe detener la ejecución con registro de causa. Los stubs deben implementarse como trampas del emulador, sin modificar el archivo ni reemplazar sus instrucciones en disco.

| Contrato simulado | Requisitos mínimos |
|---|---|
| ABI Microsoft x64 | RCX/RDX/R8/R9, argumentos de stack, shadow space de 32 bytes, alineación y registros preservados |
| SystemTable, BS y RT | Estructuras con offsets observados; gBS/gRT inicializados al entrar en funciones aisladas |
| GetVariable | Diccionario en RAM, EFI_NOT_FOUND/BUFFER_TOO_SMALL, tamaños y UTF-16 correctos |
| SetVariable | Solo diario en RAM; sin delegación a efivarfs, firmware, CMOS o servicios del host |
| Protocolos | Registro GUID→interfaz; separar «ausente» de «presente con punteros inválidos» |
| AllocatePool/FreePool | Heap simulado y detección de punteros inválidos; sin punteros del proceso anfitrión |
| LoadImage/LoadedImage | Capturar DevicePath, devolver handles/estructura coherentes y errores controlados |
| StartImage | Registrar el punto alcanzado y detener la prueba; no lanzar binarios del host |
| Eventos/TPL | Cola explícita de callbacks y ReadyToBoot, sin asumir que SignalEvent es siempre inocuo |
| OUT/IN, MMIO, MSR, SMI, reset | Interceptar o rechazar; nunca passthrough a dispositivos |
| Tiempo | Stall y timers virtuales; presupuesto de instrucciones y detección de ciclos |

Matriz propuesta de validación futura, **no ejecutada**:

| Caso | Entradas simuladas | Observación esperada a contrastar con ejecución emulada |
|---|---|---|
| E1 | TSE ausente; BootOrder ausente | Handoff retorna; fallback no llega a LoadImage |
| E2 | TSE ausente; BootOrder válido; LoadImage exitoso | Alcanzar StartImage sin registrar GOP |
| E3 | TSE presente y método que retorna | Fallback alcanzable; contrastar estado anterior/posterior |
| E4 | TSE presente y método que no retorna | Se consume presupuesto sin alcanzar índice 70 |
| E5 | Primer Boot#### falla, segundo válido | Se intenta la segunda entrada en el orden observado |
| E6 | LoadImage inicial falla, HardDrive DP | Verificar resolución/reintentos y ruta BOOTX64.EFI |
| E7 | ReadyToBoot callback no retorna | Verificar detención antes de StartImage pese a no exigir GOP directamente |
| E8 | FastBoot habilitado y +0x46=0, TSE ausente/presente | Confirmar diferencia EFI_NOT_FOUND frente a EFI_ABORTED en C474 |

Criterio de éxito de E2: traza de **bytes originales** que alcance el CALL de StartImage y muestre todas sus dependencias satisfechas por los contratos declarados. Esto demostraría suficiencia del modelo para esa ruta, **no** arranque del servidor ni de Ubuntu. Un modelo Python que simplemente reproduzca el pseudocódigo solo comprobaría su propia implementación.

## 9. Hechos, inferencias y preguntas pendientes

| Hallazgo | Clase / confianza | Evidencia o prueba faltante |
|---|---|---|
| Dispatcher principal tiene 71 etapas y no comprueba sus retornos | H / alta | Tabla, terminador y CALL 0x2422, verificados contra PE |
| TSE ausente hace retornar Handoff y permite la etapa 70 | H / alta, condicionado al retorno de servicios previos | JS 0x234D y tabla 0x13F68/70 |
| FastBoot puede invocar TSE en índice 7 | H / alta | 33CC→BE28→C474→DF2C→DFB6 |
| Existe una ruta BootOrder→LoadImage→StartImage sin consulta gráfica directa | H / alta, alcance local | 2440→CB0→ABC; dependencias indirectas explícitas |
| Saltar TSE podría evitar su bucle gráfico y llegar al cargador | I / media-alta | Deben terminar inicialización y callbacks; no es propuesta de parche aplicada |
| MsiFastBootDxe puede esperar F1/F2 antes de retornar al dispatcher DXE | H / alta | Entry→C9C→31C, condición CMOS/consola |
| Esa espera explica el caso físico actual | P | Estado CMOS, Setup y consola reales desconocidos |
| Hay un bloqueo PEI fatal exclusivamente por VGA ausente | P | No localizado; revisión PEI y grafo de notificaciones incompletos |
| A1 observado sería prueba exclusiva de AMITSE | No demostrado | Hay reutilización de códigos; hacen falta secuencia, tiempos y atribución |
| Emulación aislada puede verificar alcance de StartImage | I / alta para viabilidad técnica | Implementar y ejecutar harness contenido, todavía pendiente |
| Se puede arrancar esta configuración física sin GPU | P | No demostrado con análisis estático ni con trazas físicas |

La prioridad técnica resultante es verificar los contratos de BDS y sus callbacks, y resolver cuál de las rutas de bloqueo se ejecuta. Esta fase no propone bytes de reemplazo, no aplica parches y no presenta la ausencia de TSE como una solución de firmware lista para instalar.

## 10. Evidencia y reproducción

- [Tabla principal y secundarias](BDS_TABLE.md).
- [Validación de bytes, hashes y cobertura](evidence/validation.json).
- [GUID BDS y offsets](evidence/bds-guids.json), [constantes/interfaces](evidence/bds-key-data.json), [xrefs TSE](evidence/bds-tse-guid-xrefs.json).
- [Exportador Ghidra](scripts/ExportPhase3.java), [importación TE](scripts/SeedTe.java), [orquestación PEI](scripts/analyze_early.py), [lanzador local](scripts/run_ghidra.sh), [validador independiente](scripts/validate_phase3.py).
- Proyectos: `ghidra-project/BdsArchitecture.gpr`, `EarlyDxe.gpr`, `EarlyStages.gpr`. Evidencia textual bajo `evidence/<módulo>/`: `functions.json`, `metadata.json`, `all-code.asm`, `*-instructions.json`, `*-cfg.json`, C y Assembly por función.
- [Fuentes primarias y límites de interpretación](sources/referencias.md).

Para repetir la comprobación de bytes sin ejecutar firmware:

```bash
cd .
python3 analysis/phase3/scripts/validate_phase3.py
sha256sum --check --quiet analysis/SHA256SUMS
sha256sum --check --quiet analysis/phase2/SHA256SUMS
sha256sum --check --quiet analysis/phase3/SHA256SUMS
```

Los manifiestos de fases anteriores se preservaron. La asociación por prefijo de GUID en `analysis/evidence/modules.json` puede listar conjuntamente PchInitDxe y SaInitDxe porque comparten `DE23ACEE`; esta fase selecciona SaInitDxe mediante su GUID completo terminado en `DE811`, ruta y hash, sin modificar el inventario anterior. Los hashes del firmware original y de los módulos analizados permanecen iguales.

Los logs iniciales de DXE conservan errores de caché OSGi por compartir el perfil local entre procesos Ghidra concurrentes. Se aisló el perfil por proyecto en el lanzador y se repitió la exportación de los proyectos DXE/PEI secuencialmente dentro de cada proyecto; los logs `headless-dxe-final.stdout.txt` y `headless-pei-final.stdout.txt` documentan esa comprobación. Las exportaciones finales se contrastan contra los originales, sin borrar los logs iniciales.
