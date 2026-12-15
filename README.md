# Algoritmos_LSB

Código C del libro *Estructuras de Datos y Algoritmos* del profesor Leopoldo Silva Bijit, en su edición revisada.

- El código es del autor. Solo se formateó con `clang-format` (archivo `.clang-format`), sin tocar sus comentarios.
- Los cambios del editor se marcan como "Nota del editor".
- Una carpeta por capítulo (`cap01/`, `cap08/`, ...). Los programas completos compilan con `gcc -std=c11 -Wall`; los marcados como fragmento son tal como aparecen en el libro.

| Capítulo | Archivo | Contenido |
|---|---|---|
| 1. Introducción | `cap01/mcd_iterativo.c` | Máximo común divisor, versión iterativa (fragmento) |
| 1. Introducción | `cap01/eratostenes.c` | Criba de Eratóstenes (programa completo; ver nota del editor) |
| 1. Introducción | `cap01/getnext.c` | Siguiente permutación en orden lexicográfico (fragmento) |
| 1. Introducción | `cap01/combine.c` | Combinaciones en orden lexicográfico (fragmento; ver nota del editor) |
| 1. Introducción | `cap01/combine_v2.c` | Combinaciones, segunda versión (fragmento) |
| 1. Introducción | `cap01/reciproco.c` | Recíproco sin divisiones, método de Newton (fragmento) |
| 8. Colas de prioridad | `cap08/heap.c` | Heap con `siftdown` basada en while |
| 8. Colas de prioridad | `cap08/heap_for.c` | Heap con `siftdown` basada en for |
