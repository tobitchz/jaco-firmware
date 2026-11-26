# Alcance de esta distribución

Esta es una copia seleccionada para publicar y conservar la investigación. El archivo de trabajo completo permanece separado e intacto.

Se copiaron artefactos UTF-8 de hasta 2 MiB, excepto directorios de extracción, binarios, herramientas vendorizadas/compiladas, bases y perfiles Ghidra, caches, volcados masivos de strings/preguntas y manifiestos del archivo privado completo. El inventario por GUID y los hashes del firmware se conservan; las imágenes no se distribuyen.

En las copias se quitaron prefijos de rutas del equipo de trabajo, se sustituyó el nombre de usuario local por un identificador genérico y se normalizaron finales de línea a LF. Los enlaces hacia archivos omitidos se convirtieron en referencias explícitas al archivo completo. Ninguna de estas ediciones se aplicó a las fases originales.

`publication/PROVENANCE.json` registra el SHA-256 de cada fuente copiada y el de su representación publicada; `publication/SELECTION.json` documenta las exclusiones y los enlaces omitidos. Los campos de procedencia identifican bytes, no una firma de autenticidad del fabricante.

Los informes se preservan como evidencia de la sesión: los comandos de verificación histórica requieren archivos privados ausentes en esta copia. El manifiesto raíz verifica únicamente la distribución seleccionada. Los resultados de nuevas ejecuciones del laboratorio pueden diferir en su serialización o logs, sin cambiar necesariamente el comportamiento comprobado.

## Subir a GitHub

El repositorio local está preparado, sin remoto ni publicaciones. Crear un repositorio vacío en la cuenta deseada y, desde esta carpeta, ejecutar:

```bash
git status --short
git add .
git commit -m "Archive static MSI MS-7C31 firmware research"
git remote add origin URL_DEL_REPOSITORIO
git push -u origin main
```

No incluir los directorios originales del archivo de trabajo al subir esta carpeta. La licencia general queda sin asignar; esta preparación no agrega una licencia a materiales del fabricante ni a fuentes de terceros.
