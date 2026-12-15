# Algoritmos_LSB

Código C del libro *Estructuras de Datos y Algoritmos* del profesor Leopoldo Silva Bijit, en su edición revisada.

- El código es del autor. Solo se formateó con `clang-format` (archivo `.clang-format`), sin tocar sus comentarios. Las comillas tipográficas que Word dejó dentro del código se pasaron a comillas rectas.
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
| 2. Estructuras de datos en C | `cap02/hashtable_estados.c` | Arreglo de estructuras con estado enumerado (fragmento) |
| 2. Estructuras de datos en C | `cap02/icmp_ip.c` | Encabezados ICMP e IP (fragmento) |
| 2. Estructuras de datos en C | `cap02/p2_1_listas.c` | Problema 2.1: listas con Push, busca y busca2 (programa completo) |
| 2. Estructuras de datos en C | `cap02/p2_2_uso.c` | Problema 2.2: uso de btoi (fragmento) |
| 2. Estructuras de datos en C | `cap02/p2_2_btoi.c` | Problema 2.2: btoi con pow (fragmento) |
| 2. Estructuras de datos en C | `cap02/p2_2_btoi_potencias.c` | Problema 2.2: btoi sumando potencias (fragmento) |
| 2. Estructuras de datos en C | `cap02/p2_6.c` | Problema 2.6: punteros a estructuras (programa completo) |
| 2. Estructuras de datos en C | `cap02/e3.c` | Ejercicio E3 |
| 2. Estructuras de datos en C | `cap02/e5.c` | Ejercicio E5 |
| 2. Estructuras de datos en C | `cap02/e6.c` | Ejercicio E6 |
| 2. Estructuras de datos en C | `cap02/e7.c` | Ejercicio E7 (usa C++; ver nota del editor) |
| 2. Estructuras de datos en C | `cap02/e8.c` | Ejercicio E8 (usa C++; ver nota del editor) |
| 2. Estructuras de datos en C | `cap02/e9.c` | Ejercicio E9 (usa C++ y le falta una comilla; ver nota del editor) |
| 2. Estructuras de datos en C | `cap02/e11.c` | Ejercicio E11 |
| 2. Estructuras de datos en C | `cap02/e12.c` | Ejercicio E12 |
| 2. Estructuras de datos en C | `cap02/e13.c` | Ejercicio E13 |
| 3. Administración de la memoria | `cap03/f_g_frames.c` | Ejemplo 3.3: función f que invoca a g (fragmento) |
| 3. Administración de la memoria | `cap03/strcpy_versiones.c` | strcpy2, strcpy3 y strcpy4 (fragmento) |
| 3. Administración de la memoria | `cap03/arreglo_dinamico.c` | Ejemplo 3.11: arreglo dinámico de enteros (fragmento) |
| 3. Administración de la memoria | `cap03/crea_matriz.c` | Ejemplo 3.13: CreaMatriz y BorreMatriz (fragmento) |
| 3. Administración de la memoria | `cap03/crea_nodo.c` | Ejemplo 3.14: CreaNodo y LiberaNodo (fragmento) |
| 4. Complejidad temporal | `cap04/busqueda_binaria.c` | Búsqueda binaria (fragmento) |
| 4. Complejidad temporal | `cap04/dividelog.c` | División en tiempo logarítmico (fragmento) |
| 5. Conjuntos dinámicos | `cap05/largo_lista.c` | LargoLista con while |
| 5. Conjuntos dinámicos | `cap05/seleccionar_minimo.c` | SeleccionarMinimo |
| 5. Conjuntos dinámicos | `cap05/selmin.c` | SelMin con INT_MAX |
| 5. Conjuntos dinámicos | `cap05/inserta_inicio_final.c` | insertainicio e insertafinal (fragmento) |
| 5. Conjuntos dinámicos | `cap05/descartar.c` | Ejemplo 5.2: Descartar |
| 5. Conjuntos dinámicos | `cap05/stack.h` | stack.h |
| 5. Conjuntos dinámicos | `cap05/stack.c` | stack.c con arreglo dinámico (ver nota del editor sobre StackPop) |
| 5. Conjuntos dinámicos | `cap05/buffer_uso.c` | Ejemplo 5.6: uso del buffer circular (fragmento) |
| 5. Conjuntos dinámicos | `cap05/lista_circular.c` | P5.1 a): Insertar en lista circular |
| 5. Conjuntos dinámicos | `cap05/inserte_en_orden.c` | E5.4: inserteenorden |
| 5. Conjuntos dinámicos | `cap05/inserte_en_orden_header.c` | E5.4: inserteenordenHeader |
| 8. Colas de prioridad | `cap08/heap.c` | Heap con `siftdown` basada en while |
| 8. Colas de prioridad | `cap08/heap_for.c` | Heap con `siftdown` basada en for |
