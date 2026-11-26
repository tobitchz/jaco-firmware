# Fase 3: laboratorio independiente de adquisición gráfica de AMITSE

Fecha: 2026-11-26. Proyecto jaco-firmware, MSI E7C31IMS.110. El [laboratorio reproducible](amitse-lab/README.md) está íntegramente bajo `analysis/phase3/amitse-lab/`. Se preservaron el [informe BDS previo](INFORME_FASE3_BDS.md), sus proyectos, su manifiesto y las fases anteriores.

## Resultado

Se construyeron dos modelos C con servicios UEFI simulados: una reconstrucción del flujo original de adquisición y una política experimental con reintentos acotados y propagación de errores. Pasaron **38 combinaciones de escenario/modelo y 223 comprobaciones**. Las pruebas incluyen ausencia permanente de GOP, disponibilidad tardía, fallos de carga/inicialización, errores de servicios, punteros NULL y diferencias entre warnings y errores EFI.

La simulación reproduce dos comportamientos diferentes: ausencia de GOP causa reintentos con A1 y Stall; disponibilidad de GOP sin interfaz MSI causa reintentos sin pausa. La política experimental devuelve un error y no marca la continuación cuando no satisface su contrato de interfaces presentes. **Esto no demuestra que AMITSE real pueda continuar sin GPU ni produce un parche de firmware.**

## 1. Procedencia y revisión de evidencias

Se revisaron las exportaciones de los proyectos Ghidra de las fases anteriores, sus metadatos, Assembly, pseudocódigo, CFG y grafo de llamadas; se comprobó la presencia de los proyectos `FirmwarePhase2`, `SupportPhase2`, `BdsArchitecture`, `EarlyDxe` y `EarlyStages`. Las bases de datos se conservaron sin reabrirlas para escritura. El laboratorio utiliza sus exportaciones existentes y vuelve a contrastar las instrucciones con el PE original, evitando depender exclusivamente del pseudocódigo del decompilador.

| Fuente | Identificación |
|---|---|
| Imagen original | SHA-256 `5118adcb111729bea81a195266be82b62a986205cbf2c0ccc3505afcfc567412` |
| AMITSE original | SHA-256 `2c74ddf4ff7d549aa043e0d256aa095b888802bad0c3014fd7bb2830413c1c2a` |
| Rutina | RVA `0x4A1A0`, base preferida PE cero |
| Subflujo modelado | Selección y adquisición `0x4A96D..0x4AB0F`; continuación representada por un marcador |
| GOP global | `0x139560` |
| Interfaz MSI global | `0x1398C8` |
| Servicios | `gBS=0x1394F0`, segundo puntero BS `0x144E40` |

El [verificador independiente](amitse-lab/tests/check_evidence.py) valida todos los registros de instrucciones exportados de la rutina, diez anclas de rama/llamada y tres GUID literales. También comprueba las aristas del grafo que conectan la ruta alternativa con el consumidor gráfico. Su [resultado JSON](amitse-lab/results/evidence-check.json) conserva cantidades, direcciones y hashes.

| Recurso | GUID / literal |
|---|---|
| GOP, literal `0x1227F8` | `9042a9de-23dc-4a38-96fb-7aded080516a` |
| MSI UI, literal `0x121888` | `dc113a49-a77e-49f9-8d09-9dbf776c6711` |
| Archivo UI principal, literal `0x122808` | `70718a53-e05e-41a4-8420-378bea75951f` |
| Extensión opcional, construida en stack | `dc113a4a-a77e-49f9-8d09-9dbf776c6700` |

La extensión se modela con el flujo ya comprobado en fase 2; la comprobación literal automatizada nueva cubre los tres recursos almacenados en el PE de la tabla anterior. [Assembly original exportado](../phase2/evidence/AMITSE.efi/0004a1a0.asm).

## 2. Modelo original: correspondencia con las instrucciones

El código nuevo en [model.c](amitse-lab/src/model.c) no incorpora código máquina, ni enlaza contra módulos de firmware. La función `original_step` ejecuta un paso semántico por llamada. El observador puede interrumpir la simulación entre pasos; ese presupuesto no participa en las decisiones del modelo original.

| Instrucción original | Comportamiento reconstruido |
|---|---|
| `0x4A974 JNZ 0x4AB0F` | MSI UI previamente almacenada saltea adquisición y extensión |
| `0x4A9B5 CALL [BS+0x80]` | Instalar callbacks; retorno ignorado |
| `0x4A9D2`, `0x4A9DB JGE` | Consulta inicial de MSI UI: acepta status sin bit de error, incluidos warnings |
| `0x4AA01`, `0x4AA0D JZ` | Consulta GOP: solo status exactamente cero acepta el resultado |
| `0x4AA16 OUT DX,AL` | En el laboratorio se registra un evento A1; no se ejecuta OUT |
| `0x4AA23 CALL [BS+0xF8]` | Stall de 100000 µs, retorno ignorado |
| `0x4AA29` | Limpia GOP después de un status distinto de cero |
| `0x4AA39 JZ 0x4AA8A` | Éxito con GOP NULL sale excepcionalmente hacia extensión |
| `0x4AA55` | Carga helper de UI principal; retorno ignorado |
| `0x4AA78`, `0x4AA84 JNZ 0x4A9E1` | Reconsulta MSI UI y repite si status distinto de cero, sin Stall en esta rama |
| `0x4AAEC/0x4AAF5` | Si la extensión da error, intenta cargarla una vez; sin bucle equivalente |

Pseudocódigo resumido:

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
            if (!cached_gop) break;          // rama excepcional del original
        }
        load_ui_file();                     // retorno ignorado
        status = locate_msi_ui();
    } while (status != EFI_SUCCESS);
}
try_optional_extension();
continuation_marker();                      // no ejecuta la continuación real
```

El código C completo conserva separadamente el estado de entrada, reintento, extensión y continuación. No aplica la equivalencia incorrecta «cualquier status no negativo siempre termina el reintento»: la comparación inicial MSI usa signo, pero GOP y MSI dentro del bucle comparan contra cero.

**Hecho estático, confianza alta:** no aparece un contador de reintentos ni timeout local en ese subflujo. **Resultado del modelo:** con respuestas permanentemente negativas el estado sigue en reintento hasta que el observador suspende la prueba. El número finito de iteraciones observado no se presenta como una medición del firmware real.

## 3. Servicios simulados y control del experimento

Los modelos reciben una tabla `Services` con funciones de localizar protocolos, cargar el archivo UI, instalar callbacks, Stall y registrar POST. El mock no recibe rutas de firmware ni ejecuta cargas PE. Los identificadores de interfaz son objetos opacos locales: permiten comprobar presencia, no implementar QueryMode, Blt o métodos privados MSI.

`gop_after=3` significa que la tercera consulta simulada devuelve GOP; `ui_after_loads=3` hace aparecer la interfaz después del tercer intento de carga exitoso aplicable. Estos calendarios dependen de solicitudes, no de un dispositivo ni de un driver ejecutándose en paralelo. Los errores pueden ser permanentes o transitorios según el escenario.

Stall solo incrementa `virtual_us`. Si el mock de Stall falla, se registra el tiempo solicitado pero no se avanza el reloj virtual. Los eventos A1 son líneas JSON, no E/S del procesador. Los escenarios son deterministas y no usan aleatoriedad ni pausas reales.

El presupuesto predeterminado de **12 pasos externos** deja observar 11 iteraciones de reintento después de la entrada. No mide instrucciones de CPU. El estado terminal del original es `NOT_RETURNED` cuando el observador lo interrumpe, nunca un EFI_TIMEOUT inventado.

Los warnings de LocateProtocol, los errores inyectados de servicios y el éxito con puntero NULL son pruebas adversariales del manejo de respuestas. No se afirma que un LocateProtocol conforme deba producirlas: éxito con NULL viola la expectativa de interfaz válida. Sus resultados caracterizan las comparaciones y precondiciones del modelo, no prueban un fallo reproducible del firmware en uso normal.

## 4. Política experimental acotada

`bounded_step` implementa una política nueva, expresamente distinta del firmware:

- Requiere GOP y MSI UI no NULL antes del marcador de continuación, incluso si MSI UI estaba almacenada previamente.
- Propaga errores de instalación, errores definitivos de adquisición/carga y errores de Stall.
- Reintenta EFI_NOT_FOUND, EFI_NOT_READY y EFI_TIMEOUT; trata EFI_DEVICE_ERROR como definitivo.
- Limita a tres intentos por defecto y solicita 100 ms virtuales entre reintentos, también cuando falta MSI UI con GOP disponible.
- Acepta warnings acompañados de una interfaz no NULL; éxito o warning con interfaz NULL devuelve EFI_PROTOCOL_ERROR.
- Al agotar intentos transitorios devuelve EFI_TIMEOUT; cero intentos configurados devuelve EFI_INVALID_PARAMETER.
- Conserva el intento opcional de extensión como operación no fatal. No emite A1 porque su diagnóstico es el resultado estructurado del laboratorio.

La clasificación transitorio/definitivo y el presupuesto son elecciones de laboratorio, **no opciones descubiertas en Setup ni un algoritmo atribuido a AMI**. Tampoco constituye una implementación headless: falla explícitamente cuando faltan recursos gráficos. Su contrato verifica punteros presentes, no la integridad completa de sus tablas de métodos.

El límite acota el número de intentos **si cada servicio retorna**. No es un timeout de tiempo real que pueda interrumpir un servicio colgado. Un mock que no retorne impediría avanzar ese paso; las pruebas actuales usan servicios que siempre retornan.

## 5. Resultados medidos

La [tabla completa](amitse-lab/RESULTADOS.md) contiene 19 escenarios por dos modelos, con trazas JSONL y [datos JSON](amitse-lab/results/results.json). Selección de resultados predeterminados:

| Escenario | Modelo original reconstruido | Modelo acotado |
|---|---|---|
| GOP permanentemente ausente | Observador suspende tras 11 reintentos, 11 A1 y 1,1 s virtuales solicitados/cumplidos | EFI_TIMEOUT tras 3 intentos; 2 pausas, 0,2 s virtuales |
| GOP disponible en tercera consulta | Continúa; 2 A1 y 2 pausas | Continúa; 2 pausas; ambos recursos presentes |
| GOP disponible recién en cuarta consulta | Continúa en el cuarto intento | Agota los 3 intentos y devuelve EFI_TIMEOUT |
| Error definitivo al inicializar/cargar UI | Sigue cargando: 11 intentos observados sin pausa | EFI_DEVICE_ERROR después de la primera carga |
| Primer error de carga EFI_NOT_READY | Repite y continúa sin pausa | Repite tras una pausa y continúa |
| GOP presente, MSI UI permanentemente ausente | 11 cargas observadas sin pausa; no retorna | EFI_TIMEOUT después de 3 cargas con pausas |
| MSI UI disponible tras tercera carga | Continúa sin pausas entre esas cargas | Continúa después de 2 pausas |
| Error al instalar callbacks | Retorno ignorado; puede continuar en este escenario | Error propagado antes de consultar GOP |
| Error de Stall con GOP ausente | Repite; 11 solicitudes, reloj virtual queda en cero | EFI_DEVICE_ERROR tras primer Stall |
| Éxito con GOP NULL o con MSI UI NULL | Puede marcar continuación exitosa sin satisfacer el contrato gráfico | EFI_PROTOCOL_ERROR; no continúa |
| Warning en GOP con puntero presente | Repite y limpia GOP porque compara contra cero | Acepta la interfaz y continúa |
| Warning de MSI UI dentro del reintento | Repite sin pausa, aunque el puntero esté presente | Acepta la interfaz y continúa |
| MSI UI previamente almacenada, sin GOP | Continúa sin consultar GOP ni extensión | No saltea la adquisición de GOP; termina con EFI_TIMEOUT |

Las pruebas verifican además invariantes: ampliar el presupuesto externo aumenta los reintentos originales pero no cambia el resultado terminal de la política acotada; modificar su límite entre uno y seis cambia coherentemente el número de consultas y pausas. Dos oráculos validan el orden de eventos normal y de ausencia de GOP contra la secuencia de instrucciones revisada. No son pruebas del hardware ni ejecución de los bytes originales.

**Comprobaciones realizadas:**

| Comprobación | Resultado |
|---|---|
| Compilación C11, `-Wall -Wextra -Wpedantic -Werror` | Correcta |
| Pruebas del ejecutable C | 38 combinaciones, 223 comprobaciones, PASS |
| GCC `-fanalyzer` | Finalizó sin diagnósticos; [log](amitse-lab/results/static-analysis.log) |
| Bytes, anclas, GUID y aristas de llamadas originales | PASS; [evidencia](amitse-lab/results/evidence-check.json) |
| ASan/UBSan | **No ejecutado**: falla de enlace por bibliotecas ausentes; [log](amitse-lab/results/sanitizer-build.log) |
| Manifiestos de fases 1, 2 y BDS previo | Coinciden; preservación verificada |

No se instalaron bibliotecas para resolver el fallo de enlace. La comprobación estática adicional no reemplaza sanitizadores ni demuestra ausencia universal de errores de memoria.

## 6. Dependencias de la ruta alternativa de texto

**Hechos, confianza alta:** el servicio TSE en `0x9DA4` comprueba el byte RAM `0x13955E` en `0xA802`. Si está activo, `0xA810` llama a `0x3F974`; en la otra rama `0xA81C` llama a `0x15064`. El inicializador `0x3F480`, referenciado por la tabla del grupo `0xFFFF0005`, escribe 1 en ese byte en `0x3F489`. No se ha identificado ese byte como una variable NVRAM «Headless».

La función alternativa `0x15064` publica una interfaz, inicializa estado UI y usa objetos/tablas de métodos y un bucle de interacción. Su exportación conserva llamadas indirectas a métodos de esos objetos y callbacks por grupos. Que su pantalla principal sea textual no implica que esos objetos, protocolos o dispositivos de consola puedan faltar. [Pseudocódigo revisado](../phase2/evidence/AMITSE.efi/00015064.c).

El grafo directo comprobado contiene:

```text
0x15064 → 0x25AA0 → 0x4E15C → 0x80444 → 0x4A1A0
                                               adquisición gráfica
```

`0x80444` puede volver a activar `0x13955E`, adquirir gráficos y llamar a QueryMode mediante GOP. El CALL `0x80559` no tiene un guard NULL que cubra la invocación. Su ruta depende, entre otros estados, del argumento recibido y de la lectura de Setup; fase 2 relacionó Setup+`0x1362` con **CPU Over Temperature Alert**. Por ello el camino es una dependencia potencial comprobada, **no una afirmación de que toda entrada textual ejecute una alerta térmica o se bloquee**. [Consumidor](../phase2/evidence/AMITSE.efi/00080444.c), [Assembly](../phase2/evidence/AMITSE.efi/00080444.asm).

Otro consumidor, en la ruta GUI, invoca un método MSI UI en `0x3FFA9`. La existencia de retorno EFI_SUCCESS en la adquisición no garantiza por sí misma punteros utilizables: los casos NULL y UI preexistente del laboratorio ilustran esa diferencia. El laboratorio registra la precondición incumplida; no provoca una desreferencia NULL ni simula esa llamada como si hubiera tenido éxito.

**Inferencia, confianza media-alta:** elegir la rama alternativa no basta para demostrar funcionamiento sin GOP. Deben cerrarse las dependencias de consola, eventos, objetos UI, alertas y callbacks indirectos.

**Pendiente:** reconstruir completamente los métodos de consola/objetos alcanzables desde `0x15064`, sus condiciones y protocolos concretos; validar qué alertas son alcanzables con el estado real de Setup. El laboratorio actual no implementa una consola textual ficticia ni anuncia haber ejecutado esa ruta completa.

## 7. Diferencias y límites frente al firmware real

| Aspecto | Laboratorio | Límite de la conclusión |
|---|---|---|
| Ejecución | Programa C independiente del host | No es emulación p-code/x86 ni ejecución del PE |
| Servicios UEFI | Contratos simplificados con contexto y enums | No reproduce ABI EFIAPI, TPL ni todas las estructuras UEFI |
| Carga de UI | Contador/estado del mock | No ejecuta LoadImage/StartImage, verificaciones de seguridad ni inicializadores reales |
| GOP e interfaz MSI | Tokens no NULL | No valida Mode, QueryMode, Blt ni vtables privadas |
| Fallo de LocateProtocol | Mock limpia el output de forma determinista | No estudia todos los casos de punteros anteriores conservados tras fallo |
| Disponibilidad tardía | Umbral por consultas/cargas | No prueba despacho asíncrono de DXE, temporización PCI ni llegada real de eventos |
| Stall | Reloj virtual | No mide tiempo de POST ni garantiza un plazo de arranque |
| Continuación `0x4AB0F..0x4AD76` | Marcador y resultado del modelo | Omite configuración UI, variables y callbacks reales; no garantiza su retorno |
| Extensión opcional | Consulta y una carga simuladas | No valida efectos secundarios ni servicios que pueda publicar |
| Ausencia de GPU | GOP no disponible en el mock | GPU física ausente y protocolo ausente no son estados equivalentes en toda la plataforma |
| Ruta alternativa | Evidencia estática de dependencias | No se ejecuta el motor de texto ni sus callbacks |

**Hechos demostrados:** el flujo estático tiene las ramas y comparaciones documentadas; el C reproduce los escenarios definidos; los originales conservaron sus hashes. **Inferencia:** una política de errores explícita evita que este modelo continúe con recursos ausentes. **Hipótesis pendiente:** esa política podría integrarse en una arquitectura real de arranque sin romper contratos; no se valida ni se aplica aquí.

La conclusión práctica del laboratorio es acotada: el manejo de errores y el límite de reintentos son estudiables y comparables sin tocar el firmware, pero devolver un error tampoco hace que los llamadores reales lo gestionen. Para avanzar hacia emulación real sería necesario ejecutar bytes originales con servicios interceptados y observar las dependencias posteriores, manteniendo esa evidencia separada de los resultados de este modelo.

## 8. Reproducción y preservación

```bash
cd .
make -C analysis/phase3/amitse-lab verify test analyze
python3 analysis/phase3/amitse-lab/tests/render_results.py
sha256sum --check --quiet analysis/SHA256SUMS
sha256sum --check --quiet analysis/phase2/SHA256SUMS
sha256sum --check --quiet analysis/phase3/SHA256SUMS
sha256sum --check --quiet analysis/phase3/AMITSE_LAB_SHA256SUMS
```

Las herramientas ya presentes son GCC 15.3.1 y Python 3.14.7. Los artefactos nuevos tienen un manifiesto propio `AMITSE_LAB_SHA256SUMS`; no se sobrescribió el manifiesto BDS anterior. Los únicos ejecutables nuevos son programas de análisis para el host, no imágenes UEFI ni firmware instalable. No se modificaron binarios originales, variables NVRAM ni dispositivos físicos.
