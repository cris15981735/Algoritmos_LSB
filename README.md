# Algoritmos_LSB

Código C del libro *Estructuras de Datos y Algoritmos* del profesor Leopoldo Silva Bijit, en su edición revisada.

- El código es del autor. Solo se formateó con `clang-format` (archivo `.clang-format`), sin tocar sus comentarios. Las comillas tipográficas que Word dejó dentro del código se pasaron a comillas rectas.
- Los cambios del editor se marcan como "Nota del editor".
- Una carpeta por capítulo (`cap01/`, `cap08/`, ...). Los programas completos compilan con `gcc -std=c11 -Wall`; los marcados como fragmento son tal como aparecen en el libro.

## Contenido

- [Libro en PDF](#libro-en-pdf)
- [Cómo usar el código](#cómo-usar-el-código)
- [Erratas](#erratas)
- [Código por capítulo](#código-por-capítulo)
  - [Conceptos básicos](#conceptos-básicos)
    - [1. Introducción](#1-introducción) (6)
    - [2. Estructuras de datos en C](#2-estructuras-de-datos-en-c) (16)
    - [3. Administración de la memoria](#3-administración-de-la-memoria) (5)
    - [4. Complejidad temporal](#4-complejidad-temporal) (2)
    - [5. Conjuntos dinámicos](#5-conjuntos-dinámicos) (11)
    - [6. Árboles binarios de búsqueda](#6-árboles-binarios-de-búsqueda) (23)
    - [7. Tablas de hash](#7-tablas-de-hash) (12)
    - [8. Colas de prioridad](#8-colas-de-prioridad) (2)
    - [9. Ordenar](#9-ordenar) (19)
    - [10. Grafos](#10-grafos) (16)
  - [Buscar](#buscar)
    - [11. Árboles AVL](#11-árboles-avl) (5)
    - [12. Árboles coloreados](#12-árboles-coloreados) (10)
    - [13. Árboles desplegados](#13-árboles-desplegados) (4)
    - [14. Árboles enhebrados](#14-árboles-enhebrados) (6)
    - [15. Árboles AA](#15-árboles-aa) (11)
    - [16. Treaps](#16-treaps) (7)
    - [25. Listas aleatorizadas. Skip lists.](#25-listas-aleatorizadas-skip-lists) (7)
    - [17. B-Trees](#17-b-trees) (8)
  - [Seleccionar](#seleccionar)
    - [18. Pagodas](#18-pagodas) (7)
    - [19. Árboles izquierdistas](#19-árboles-izquierdistas) (3)
    - [20. Skew heaps](#20-skew-heaps) (8)
    - [21. Heaps binomiales](#21-heaps-binomiales) (11)
    - [22. Pairing heaps](#22-pairing-heaps) (4)
  - [Calcular](#calcular)
    - [23. Algoritmos numéricos](#23-algoritmos-numéricos) (10)
    - [24. Transformada rápida de Fourier](#24-transformada-rápida-de-fourier) (4)
  - [Apéndices](#apéndices)
    - [A2. Introducción al lenguaje C](#a2-introducción-al-lenguaje-c) (26)
    - [A3. Introducción a analizadores léxicos](#a3-introducción-a-analizadores-léxicos) (10)

## Libro en PDF

[Estructuras-de-Datos-y-Algoritmos-edicion-revisada.pdf](Estructuras-de-Datos-y-Algoritmos-edicion-revisada.pdf) (982 páginas, 8,9 MB). El texto del autor se mantiene intacto; el código se reformateó y se agregaron notas marcadas como «Nota del editor».

## Cómo usar el código

- Cada carpeta corresponde a un capítulo (`cap01/` a `cap25/`) o a un apéndice (`apendice2/`, `apendice3/`), con el número del libro.
- El formato viene de `.clang-format`. El libro enlaza cada listado de 15 o más líneas al archivo y las líneas que le corresponden aquí.

## Erratas

Si encuentra un error, revise primero si ya fue corregido en este repositorio. Si no lo está, escriba a antezana.cristian@gmail.com con el asunto «[Algoritmos_LSB] Errata».

## Código por capítulo

Los capítulos siguen las partes del libro, en el orden del autor (el capítulo 25 va entre el 16 y el 17). El Apéndice 1 no tiene carpeta porque no trae código de 15 o más líneas.

### Conceptos básicos

#### 1. Introducción

| Archivo | Contenido |
|---|---|
| [`cap01/mcd_iterativo.c`](cap01/mcd_iterativo.c) | Máximo común divisor, versión iterativa (fragmento) |
| [`cap01/eratostenes.c`](cap01/eratostenes.c) | Criba de Eratóstenes (programa completo; ver nota del editor) |
| [`cap01/getnext.c`](cap01/getnext.c) | Siguiente permutación en orden lexicográfico (fragmento) |
| [`cap01/combine.c`](cap01/combine.c) | Combinaciones en orden lexicográfico (fragmento; ver nota del editor) |
| [`cap01/combine_v2.c`](cap01/combine_v2.c) | Combinaciones, segunda versión (fragmento) |
| [`cap01/reciproco.c`](cap01/reciproco.c) | Recíproco sin divisiones, método de Newton (fragmento) |

#### 2. Estructuras de datos en C

| Archivo | Contenido |
|---|---|
| [`cap02/hashtable_estados.c`](cap02/hashtable_estados.c) | Arreglo de estructuras con estado enumerado (fragmento) |
| [`cap02/icmp_ip.c`](cap02/icmp_ip.c) | Encabezados ICMP e IP (fragmento) |
| [`cap02/p2_1_listas.c`](cap02/p2_1_listas.c) | Problema 2.1: listas con Push, busca y busca2 (programa completo) |
| [`cap02/p2_2_uso.c`](cap02/p2_2_uso.c) | Problema 2.2: uso de btoi (fragmento) |
| [`cap02/p2_2_btoi.c`](cap02/p2_2_btoi.c) | Problema 2.2: btoi con pow (fragmento) |
| [`cap02/p2_2_btoi_potencias.c`](cap02/p2_2_btoi_potencias.c) | Problema 2.2: btoi sumando potencias (fragmento) |
| [`cap02/p2_6.c`](cap02/p2_6.c) | Problema 2.6: punteros a estructuras (programa completo) |
| [`cap02/e3.c`](cap02/e3.c) | Ejercicio E3 |
| [`cap02/e5.c`](cap02/e5.c) | Ejercicio E5 |
| [`cap02/e6.c`](cap02/e6.c) | Ejercicio E6 |
| [`cap02/e7.c`](cap02/e7.c) | Ejercicio E7 (usa C++; ver nota del editor) |
| [`cap02/e8.c`](cap02/e8.c) | Ejercicio E8 (usa C++; ver nota del editor) |
| [`cap02/e9.c`](cap02/e9.c) | Ejercicio E9 (usa C++ y le falta una comilla; ver nota del editor) |
| [`cap02/e11.c`](cap02/e11.c) | Ejercicio E11 |
| [`cap02/e12.c`](cap02/e12.c) | Ejercicio E12 |
| [`cap02/e13.c`](cap02/e13.c) | Ejercicio E13 |

#### 3. Administración de la memoria

| Archivo | Contenido |
|---|---|
| [`cap03/f_g_frames.c`](cap03/f_g_frames.c) | Ejemplo 3.3: función f que invoca a g (fragmento) |
| [`cap03/strcpy_versiones.c`](cap03/strcpy_versiones.c) | strcpy2, strcpy3 y strcpy4 (fragmento) |
| [`cap03/arreglo_dinamico.c`](cap03/arreglo_dinamico.c) | Ejemplo 3.11: arreglo dinámico de enteros (fragmento) |
| [`cap03/crea_matriz.c`](cap03/crea_matriz.c) | Ejemplo 3.13: CreaMatriz y BorreMatriz (fragmento) |
| [`cap03/crea_nodo.c`](cap03/crea_nodo.c) | Ejemplo 3.14: CreaNodo y LiberaNodo (fragmento) |

#### 4. Complejidad temporal

| Archivo | Contenido |
|---|---|
| [`cap04/busqueda_binaria.c`](cap04/busqueda_binaria.c) | Búsqueda binaria (fragmento) |
| [`cap04/dividelog.c`](cap04/dividelog.c) | División en tiempo logarítmico (fragmento) |

#### 5. Conjuntos dinámicos

| Archivo | Contenido |
|---|---|
| [`cap05/largo_lista.c`](cap05/largo_lista.c) | LargoLista con while |
| [`cap05/seleccionar_minimo.c`](cap05/seleccionar_minimo.c) | SeleccionarMinimo |
| [`cap05/selmin.c`](cap05/selmin.c) | SelMin con INT_MAX |
| [`cap05/inserta_inicio_final.c`](cap05/inserta_inicio_final.c) | insertainicio e insertafinal (fragmento) |
| [`cap05/descartar.c`](cap05/descartar.c) | Ejemplo 5.2: Descartar |
| [`cap05/stack.h`](cap05/stack.h) | stack.h |
| [`cap05/stack.c`](cap05/stack.c) | stack.c con arreglo dinámico (ver nota del editor sobre StackPop) |
| [`cap05/buffer_uso.c`](cap05/buffer_uso.c) | Ejemplo 5.6: uso del buffer circular (fragmento) |
| [`cap05/lista_circular.c`](cap05/lista_circular.c) | P5.1 a): Insertar en lista circular |
| [`cap05/inserte_en_orden.c`](cap05/inserte_en_orden.c) | E5.4: inserteenorden |
| [`cap05/inserte_en_orden_header.c`](cap05/inserte_en_orden_header.c) | E5.4: inserteenordenHeader |

#### 6. Árboles binarios de búsqueda

| Archivo | Contenido |
|---|---|
| [`cap06/buscar_maximo_iterativo.c`](cap06/buscar_maximo_iterativo.c) | BuscarMaximoIterativo y BuscaMaximo |
| [`cap06/menor_descendiente_iterativo.c`](cap06/menor_descendiente_iterativo.c) | MenorDescendienteIterativoSD |
| [`cap06/sucesor.c`](cap06/sucesor.c) | Sucesor (usa puntero al padre) |
| [`cap06/buscar_iterativo.c`](cap06/buscar_iterativo.c) | BuscarIterativo |
| [`cap06/buscar_recursivo.c`](cap06/buscar_recursivo.c) | BuscarRecursivo |
| [`cap06/buscar_recursivo2.c`](cap06/buscar_recursivo2.c) | BuscarRecursivo2 |
| [`cap06/insertar_iterativo.c`](cap06/insertar_iterativo.c) | InsertarIterativo |
| [`cap06/insert2.c`](cap06/insert2.c) | Insert2 (ver nota del editor) |
| [`cap06/descartar.c`](cap06/descartar.c) | Descartar recursivo (ver nota del editor) |
| [`cap06/descarte_iterativo.c`](cap06/descarte_iterativo.c) | DescarteIterativo |
| [`cap06/descarte_raiz.c`](cap06/descarte_raiz.c) | Descarte_Raiz |
| [`cap06/numero_de_hojas.c`](cap06/numero_de_hojas.c) | NumerodeHojas |
| [`cap06/split.c`](cap06/split.c) | split |
| [`cap06/insertar_raiz.c`](cap06/insertar_raiz.c) | InsertarRaiz |
| [`cap06/join.c`](cap06/join.c) | join |
| [`cap06/lrot.c`](cap06/lrot.c) | lrot y rrot |
| [`cap06/inserte_raiz.c`](cap06/inserte_raiz.c) | InserteRaiz (ver nota del editor) |
| [`cap06/print_nodo.c`](cap06/print_nodo.c) | printNodo y Mostrar |
| [`cap06/contar_menor_o_igual.c`](cap06/contar_menor_o_igual.c) | P6.1: ContarMenor_o_Igual |
| [`cap06/imprime_trayectoria.c`](cap06/imprime_trayectoria.c) | P6.3: imprimetrayectoria |
| [`cap06/trayectoria2.c`](cap06/trayectoria2.c) | P6.3: trayectoria2 (ver nota del editor) |
| [`cap06/imp_iterativo.c`](cap06/imp_iterativo.c) | P6.3: ImpIterativo |
| [`cap06/cola_macros.c`](cap06/cola_macros.c) | P6.3: tipos y macros de la cola (ver nota del editor) |

#### 7. Tablas de hash

| Archivo | Contenido |
|---|---|
| [`cap07/acceso_directo.c`](cap07/acceso_directo.c) | Tabla de acceso directo: buscar, insertar y descartar (ver nota del editor) |
| [`cap07/inthash.c`](cap07/inthash.c) | Tipos u32/u16 e inthash (mezcla de bits) |
| [`cap07/abierto_insertar.c`](cap07/abierto_insertar.c) | Hash abierto: strsave e insertar |
| [`cap07/abierto_descartar.c`](cap07/abierto_descartar.c) | Hash abierto: descartar |
| [`cap07/cerrado_tipos.c`](cap07/cerrado_tipos.c) | Hash cerrado: tipos y tabla |
| [`cap07/cerrado_imprimir.c`](cap07/cerrado_imprimir.c) | Hash cerrado: PrtItem y PrtTabla |
| [`cap07/cerrado_buscar.c`](cap07/cerrado_buscar.c) | Hash cerrado: buscar |
| [`cap07/cerrado_insertar.c`](cap07/cerrado_insertar.c) | Hash cerrado: insertar |
| [`cap07/cerrado_descartar.c`](cap07/cerrado_descartar.c) | Hash cerrado: descartar |
| [`cap07/p7_1_imprime.c`](cap07/p7_1_imprime.c) | P7.1: imprime y hash |
| [`cap07/p7_1_secuencia.c`](cap07/p7_1_secuencia.c) | P7.1: secuencia de operaciones |
| [`cap07/e7_3_test.c`](cap07/e7_3_test.c) | E7.3: test de las funciones de 7.6.2.5 |

#### 8. Colas de prioridad

| Archivo | Contenido |
|---|---|
| [`cap08/heap.c`](cap08/heap.c) | Heap con `siftdown` basada en while |
| [`cap08/heap_for.c`](cap08/heap_for.c) | Heap con `siftdown` basada en for |

#### 9. Ordenar

| Archivo | Contenido |
|---|---|
| [`cap09/selectsort.c`](cap09/selectsort.c) | selectsort (selección) |
| [`cap09/bubblesort.c`](cap09/bubblesort.c) | bubbleSort |
| [`cap09/binary_insertsort.c`](cap09/binary_insertsort.c) | BinaryInsertSort (inserción binaria) |
| [`cap09/shellsort_shell.c`](cap09/shellsort_shell.c) | Shellsort original |
| [`cap09/shellsort_knuth.c`](cap09/shellsort_knuth.c) | Shellsort, secuencia de Knuth |
| [`cap09/shellsort_ciura.c`](cap09/shellsort_ciura.c) | Shellsort, secuencia de Ciura (ver nota del editor) |
| [`cap09/siftdown.c`](cap09/siftdown.c) | siftdown (heapsort) |
| [`cap09/qsort.c`](cap09/qsort.c) | Quicksort recursivo (ver nota del editor) |
| [`cap09/particion_cormen.c`](cap09/particion_cormen.c) | Partición de Cormen (ver nota del editor) |
| [`cap09/qsort_sedgewick.c`](cap09/qsort_sedgewick.c) | Partición y Quicksort de Sedgewick |
| [`cap09/qsort_norec.c`](cap09/qsort_norec.c) | Quicksort no recursivo (ver nota del editor) |
| [`cap09/datos.h`](cap09/datos.h) | datos.h: tipos para el stack |
| [`cap09/stack.c`](cap09/stack.c) | stack.c: stack en arreglo dinámico (ver nota del editor) |
| [`cap09/merge.c`](cap09/merge.c) | Mezcla de dos arreglos |
| [`cap09/merge_in_situ.c`](cap09/merge_in_situ.c) | Mezcla in situ (mergeI) |
| [`cap09/merge_listas.c`](cap09/merge_listas.c) | Mezcla de listas enlazadas |
| [`cap09/countsort.c`](cap09/countsort.c) | countSort |
| [`cap09/p9_1_qsort.c`](cap09/p9_1_qsort.c) | P9.1: Quicksort con clave compuesta (ver nota del editor) |
| [`cap09/p9_1_qsorta_qsortd.c`](cap09/p9_1_qsorta_qsortd.c) | P9.1: qsorta y qsortd |

#### 10. Grafos

| Archivo | Contenido |
|---|---|
| [`cap10/grafo_showm.c`](cap10/grafo_showm.c) | GRAPHshowM: matriz de adyacencias |
| [`cap10/grafo_path.c`](cap10/grafo_path.c) | pathR y GRAPHpath: existe trayectoria entre dos vértices |
| [`cap10/dfs_indente.c`](cap10/dfs_indente.c) | Búsqueda en profundidad que muestra los llamados con indentación |
| [`cap10/dfs_no_recursivo.c`](cap10/dfs_no_recursivo.c) | Búsqueda en profundidad no recursiva, con stack |
| [`cap10/bfs.c`](cap10/bfs.c) | bfs: búsqueda primero en extensión |
| [`cap10/grafo_search_bfs.c`](cap10/grafo_search_bfs.c) | GRAPHsearchBFS |
| [`cap10/grafo_ponderado.c`](cap10/grafo_ponderado.c) | Funciones del grafo con pesos |
| [`cap10/dfs_ponderado.c`](cap10/dfs_ponderado.c) | Búsqueda en profundidad en grafo con pesos |
| [`cap10/prim.c`](cap10/prim.c) | mstPrim: algoritmo de Prim |
| [`cap10/kruskal.c`](cap10/kruskal.c) | mstKruskal: algoritmo de Kruskal con foresta |
| [`cap10/qsortnw.c`](cap10/qsortnw.c) | qsortnw: Quicksort de elementos por peso |
| [`cap10/union_find.c`](cap10/union_find.c) | Union-find: find, UFfind, UFunion |
| [`cap10/union_find_variantes.c`](cap10/union_find_variantes.c) | Variantes de union-find (UFfind1, UFunion1) |
| [`cap10/grafo_orientado.c`](cap10/grafo_orientado.c) | Funciones del grafo orientado con pesos |
| [`cap10/dfs_trayectorias.c`](cap10/dfs_trayectorias.c) | Árbol de trayectorias con búsqueda en profundidad |
| [`cap10/dijkstra.c`](cap10/dijkstra.c) | sptDijkstra: algoritmo de Dijkstra |

### Buscar

#### 11. Árboles AVL

| Archivo | Contenido |
|---|---|
| [`cap11/insertar_avl.c`](cap11/insertar_avl.c) | InsertarAVL e insertR (ver nota del editor) |
| [`cap11/descartar_avl.c`](cap11/descartar_avl.c) | DescartarAVL y deleteR |
| [`cap11/rotacion_izquierda.c`](cap11/rotacion_izquierda.c) | lrot: rotación simple a la izquierda |
| [`cap11/rotacion_derecha.c`](cap11/rotacion_derecha.c) | rrot: rotación simple a la derecha (ver nota del editor) |
| [`cap11/otras_funciones.c`](cap11/otras_funciones.c) | Error, Altura, deltree, inorder |

#### 12. Árboles coloreados

| Archivo | Contenido |
|---|---|
| [`cap12/crea_nodo.c`](cap12/crea_nodo.c) | CreaNodo (nodo rojo) |
| [`cap12/sucesor.c`](cap12/sucesor.c) | sucesor con puntero al padre |
| [`cap12/predecesor.c`](cap12/predecesor.c) | predecesor |
| [`cap12/rotacion_izquierda.c`](cap12/rotacion_izquierda.c) | lrot con puntero al padre |
| [`cap12/rotacion_derecha.c`](cap12/rotacion_derecha.c) | rrot con puntero al padre |
| [`cap12/altura_negra.c`](cap12/altura_negra.c) | bh: altura negra |
| [`cap12/revisa_propiedades.c`](cap12/revisa_propiedades.c) | RevisaPropiedades del árbol coloreado |
| [`cap12/insertar.c`](cap12/insertar.c) | insertar en árbol coloreado |
| [`cap12/descartar.c`](cap12/descartar.c) | descarta y delete_fix (ver nota del editor) |
| [`cap12/test.c`](cap12/test.c) | Test de las operaciones (ver nota del editor) |

#### 13. Árboles desplegados

| Archivo | Contenido |
|---|---|
| [`cap13/splay.h`](cap13/splay.h) | Definiciones y prototipos de splay (ver nota del editor) |
| [`cap13/splay.c`](cap13/splay.c) | Splay bottom-up y top-down, insertar, buscar, borrar (ver nota del editor) |
| [`cap13/splay_utilitarias.c`](cap13/splay_utilitarias.c) | descartar y operaciones utilitarias |
| [`cap13/test.c`](cap13/test.c) | Funciones para efectuar test de splay (ver nota del editor) |

#### 14. Árboles enhebrados

| Archivo | Contenido |
|---|---|
| [`cap14/mostrar.c`](cap14/mostrar.c) | printNodo y Mostrar: árbol enhebrado en niveles |
| [`cap14/en_orden.c`](cap14/en_orden.c) | MasIzquierdista e InOrden: recorrido en orden con hebras |
| [`cap14/buscar.c`](cap14/buscar.c) | buscar en árbol enhebrado por la derecha |
| [`cap14/insertar.c`](cap14/insertar.c) | Insertar en árbol enhebrado por la derecha |
| [`cap14/descartar.c`](cap14/descartar.c) | Descartar con nodo centinela |
| [`cap14/test.c`](cap14/test.c) | testrtbst: verifica las propiedades del árbol enhebrado |

#### 15. Árboles AA

| Archivo | Contenido |
|---|---|
| [`cap15/ascenso_izquierda.c`](cap15/ascenso_izquierda.c) | Segmento: rebalance al ascender por la izquierda en el descarte |
| [`cap15/buscar_centinela.c`](cap15/buscar_centinela.c) | Buscar con nodo centinela |
| [`cap15/tipos.c`](cap15/tipos.c) | Tipos de datos, centinela e iniciación |
| [`cap15/crea_nodo.c`](cap15/crea_nodo.c) | getnodo: nodo nuevo en nivel 1 |
| [`cap15/operaciones.c`](cap15/operaciones.c) | rrot, lrot, skew y split |
| [`cap15/buscar2.c`](cap15/buscar2.c) | Buscar2: búsqueda clásica con dos comparaciones |
| [`cap15/buscar1.c`](cap15/buscar1.c) | Buscar1: búsqueda con una comparación |
| [`cap15/insertar.c`](cap15/insertar.c) | insertar en árbol AA |
| [`cap15/descartar.c`](cap15/descartar.c) | descartar en árbol AA (ver nota del editor) |
| [`cap15/check.c`](cap15/check.c) | check: verificación de las propiedades |
| [`cap15/test.c`](cap15/test.c) | Test de las funciones |

#### 16. Treaps

| Archivo | Contenido |
|---|---|
| [`cap16/crea_nodo.c`](cap16/crea_nodo.c) | getnodo: nodo con prioridad |
| [`cap16/rotaciones.c`](cap16/rotaciones.c) | Macros rrotm y lrotm con contadores |
| [`cap16/insertar.c`](cap16/insertar.c) | insertar en treap (recursivo) |
| [`cap16/descartar.c`](cap16/descartar.c) | descartar en treap (iterativo, AjustaPadre) |
| [`cap16/espinas.c`](cap16/espinas.c) | espinas: largo de las espinas de un nodo |
| [`cap16/check.c`](cap16/check.c) | check y prtprioridades (ver nota del editor) |
| [`cap16/test.c`](cap16/test.c) | Test de las funciones (ver nota del editor) |

#### 25. Listas aleatorizadas. Skip lists.

| Archivo | Contenido |
|---|---|
| [`cap25/skiplist_nodo.c`](cap25/skiplist_nodo.c) | Constantes, macro newNodeOfLevel y nodo de la lista de saltos |
| [`cap25/crear_liberar.c`](cap25/crear_liberar.c) | Crea y libera una lista de saltos |
| [`cap25/listar.c`](cap25/listar.c) | Muestra el número de nodos por nivel y punteros por clave |
| [`cap25/nivel_aleatorio.c`](cap25/nivel_aleatorio.c) | Genera el nivel aleatorio de un nodo nuevo |
| [`cap25/insertar_descartar.c`](cap25/insertar_descartar.c) | Inserción y descarte en la lista de saltos |
| [`cap25/buscar.c`](cap25/buscar.c) | Búsqueda en la lista de saltos |
| [`cap25/test_skiplist.c`](cap25/test_skiplist.c) | Prueba de las funciones de la lista de saltos |

#### 17. B-Trees

| Archivo | Contenido |
|---|---|
| [`cap17/crea_nodo.c`](cap17/crea_nodo.c) | CreaNodo: nodo vacío del B-Tree |
| [`cap17/mostrar.c`](cap17/mostrar.c) | PrtNodo y PrtBtree: mostrar el B-Tree por niveles |
| [`cap17/buscar.c`](cap17/buscar.c) | search: búsqueda binaria en cada nodo |
| [`cap17/partir.c`](cap17/partir.c) | split: partir un nodo lleno |
| [`cap17/insertar_no_lleno.c`](cap17/insertar_no_lleno.c) | insertenolleno: inserción en nodo que no está lleno |
| [`cap17/insertar.c`](cap17/insertar.c) | inserte: inserción en el B-Tree |
| [`cap17/descartar.c`](cap17/descartar.c) | descartar (ver nota del editor) |
| [`cap17/test.c`](cap17/test.c) | Test de las funciones |

### Seleccionar

#### 18. Pagodas

| Archivo | Contenido |
|---|---|
| [`cap18/crea_nodo.c`](cap18/crea_nodo.c) | getnodo: pagoda de un elemento |
| [`cap18/mezclar.c`](cap18/mezclar.c) | merge: mezcla de dos pagodas |
| [`cap18/descartar.c`](cap18/descartar.c) | descartar: saca la raíz (mínimo) y mezcla las subpagodas |
| [`cap18/mostrar.c`](cap18/mostrar.c) | prtpagoda: listas circulares de la raíz |
| [`cap18/e1_enqueue.c`](cap18/e1_enqueue.c) | Ejercicio E18.1: enqueue |
| [`cap18/e2_dequeue.c`](cap18/e2_dequeue.c) | Ejercicio E18.2: dequeue |
| [`cap18/e3_cola_lista.c`](cap18/e3_cola_lista.c) | Ejercicio E18.3: cola de prioridad en lista ordenada |

#### 19. Árboles izquierdistas

| Archivo | Contenido |
|---|---|
| [`cap19/balance.c`](cap19/balance.c) | Segmento de 19.3: balance del trayecto derecho (fragmento) |
| [`cap19/crea_nodo.c`](cap19/crea_nodo.c) | getnodo e initqueue |
| [`cap19/mezclar.c`](cap19/mezclar.c) | merge: mezcla de dos leftist (ver nota del editor) |

#### 20. Skew heaps

| Archivo | Contenido |
|---|---|
| [`cap20/td_crea_nodo.c`](cap20/td_crea_nodo.c) | Top-down: getnodo e initqueue |
| [`cap20/td_mezclar.c`](cap20/td_mezclar.c) | Top-down: meld, mezcla con intercambio |
| [`cap20/td_test.c`](cap20/td_test.c) | Top-down: test de las funciones |
| [`cap20/bu_lazo_mezcla.c`](cap20/bu_lazo_mezcla.c) | Bottom-up: lazo de mezcla de 20.12 (fragmento) |
| [`cap20/bu_tipos.c`](cap20/bu_tipos.c) | Bottom-up: tipos y getnodo |
| [`cap20/bu_insertar.c`](cap20/bu_insertar.c) | Bottom-up: insert |
| [`cap20/bu_descartar.c`](cap20/bu_descartar.c) | Bottom-up: dequeue (ver nota del editor) |
| [`cap20/bu_test.c`](cap20/bu_test.c) | Bottom-up: test (ver nota del editor) |

#### 21. Heaps binomiales

| Archivo | Contenido |
|---|---|
| [`cap21/crea_nodo.c`](cap21/crea_nodo.c) | getnodo |
| [`cap21/mezclar_listas.c`](cap21/mezclar_listas.c) | BinomialHeapMerge: mezcla de listas por grado |
| [`cap21/mezclar_listas_encabezado.c`](cap21/mezclar_listas_encabezado.c) | BinomialHeapMerge con nodo de encabezado |
| [`cap21/union.c`](cap21/union.c) | BinomialHeapUnion: mezcla de dos colas binomiales |
| [`cap21/descartar.c`](cap21/descartar.c) | dequeue |
| [`cap21/extrae_minimo.c`](cap21/extrae_minimo.c) | ExtraeMinimo |
| [`cap21/extrae_minimo_encabezado.c`](cap21/extrae_minimo_encabezado.c) | ExtraeMinimo con centinela |
| [`cap21/reversar_lista.c`](cap21/reversar_lista.c) | ReversarLista |
| [`cap21/busca_minimo.c`](cap21/busca_minimo.c) | BinomialHeapMinumun |
| [`cap21/listar.c`](cap21/listar.c) | prtbinomial |
| [`cap21/test.c`](cap21/test.c) | Test de las funciones (ver nota del editor) |

#### 22. Pairing heaps

| Archivo | Contenido |
|---|---|
| [`cap22/crea_nodo.c`](cap22/crea_nodo.c) | getnodo |
| [`cap22/insertar.c`](cap22/insertar.c) | enqueue |
| [`cap22/descartar.c`](cap22/descartar.c) | dequeue: pares y selección de la nueva raíz (ver nota del editor) |
| [`cap22/test.c`](cap22/test.c) | Test de las funciones |

### Calcular

#### 23. Algoritmos numéricos

| Archivo | Contenido |
|---|---|
| [`cap23/ludcmp.c`](cap23/ludcmp.c) | Descomposición LU de Doolittle |
| [`cap23/lufwbksb.c`](cap23/lufwbksb.c) | Substituciones hacia adelante y hacia atrás |
| [`cap23/sor.c`](cap23/sor.c) | Método SOR (ver nota del editor: no compila tal cual) |
| [`cap23/euler.c`](cap23/euler.c) | Método de Euler para ecuaciones de estado |
| [`cap23/genseq.c`](cap23/genseq.c) | Genera puntos para pointplot de Maple |
| [`cap23/ejemplo_euler.c`](cap23/ejemplo_euler.c) | Ejemplo de uso de euler y genseq |
| [`cap23/simpson.c`](cap23/simpson.c) | Integral por la regla de Simpson (ver nota del editor) |
| [`cap23/newton_raphson.c`](cap23/newton_raphson.c) | Raíz por Newton-Raphson en un intervalo |
| [`cap23/rk4_phi.mpl`](cap23/rk4_phi.mpl) | Maple: genera la función Φ de Runge-Kutta de cuarto orden |
| [`cap23/rk4_taylor.mpl`](cap23/rk4_taylor.mpl) | Maple: primer término del error (serie de Taylor) |

#### 24. Transformada rápida de Fourier

| Archivo | Contenido |
|---|---|
| [`cap24/bitreverse.c`](cap24/bitreverse.c) | Reordenamiento con contador binario inverso |
| [`cap24/contadorinverso.c`](cap24/contadorinverso.c) | Reordenamiento generando la imagen especular del índice |
| [`cap24/mariposa_pares.c`](cap24/mariposa_pares.c) | Genera los pares de la operación mariposa por nivel |
| [`cap24/fft.c`](cap24/fft.c) | FFT directa e inversa con partes real e imaginaria |

### Apéndices

#### A2. Introducción al lenguaje C

| Archivo | Contenido |
|---|---|
| [`apendice2/memmove.c`](apendice2/memmove.c) | memmove: copia entre zonas que pueden traslaparse |
| [`apendice2/memmove_bloques.c`](apendice2/memmove_bloques.c) | Copia por bloques (rettype) de la biblioteca |
| [`apendice2/strtok.c`](apendice2/strtok.c) | strtok: separa un string en tokens |
| [`apendice2/ltoa.c`](apendice2/ltoa.c) | ltoa: entero largo a string en cualquier base |
| [`apendice2/strtol.c`](apendice2/strtol.c) | strtol: string a entero largo |
| [`apendice2/ctype_tabla.c`](apendice2/ctype_tabla.c) | Tabla _ctype_ de clasificación de caracteres |
| [`apendice2/sum.c`](apendice2/sum.c) | Función con número variable de argumentos (stdarg) |
| [`apendice2/ten.c`](apendice2/ten.c) | Potencia de diez (pow(10, e)) con un switch por bit del exponente |
| [`apendice2/ten2.c`](apendice2/ten2.c) | Potencias de diez con arreglo estático |
| [`apendice2/round.c`](apendice2/round.c) | Redondeo de la mantisa a i cifras |
| [`apendice2/convierta.c`](apendice2/convierta.c) | Cambio de base de un número real (algoritmo uno) |
| [`apendice2/convierta2.c`](apendice2/convierta2.c) | Cambio de base de un número real (algoritmo dos) |
| [`apendice2/prtmantisa.c`](apendice2/prtmantisa.c) | Imprime la mantisa (algoritmo uno) |
| [`apendice2/prtmantisa_2.c`](apendice2/prtmantisa_2.c) | Imprime la mantisa con redondeo (algoritmo dos) |
| [`apendice2/prtexp.c`](apendice2/prtexp.c) | Imprime el exponente |
| [`apendice2/printf_esquema.c`](apendice2/printf_esquema.c) | Esquema de printf |
| [`apendice2/scanf_esquema.c`](apendice2/scanf_esquema.c) | Esquema de scanf |
| [`apendice2/printf_spim.c`](apendice2/printf_spim.c) | printf para SPIM |
| [`apendice2/scanf_spim.c`](apendice2/scanf_spim.c) | scanf para SPIM |
| [`apendice2/doprnt.c`](apendice2/doprnt.c) | _doprnt: listado completo de printf |
| [`apendice2/seno_reduccion.c`](apendice2/seno_reduccion.c) | Reducción del argumento del seno al primer cuadrante |
| [`apendice2/eval_poly.c`](apendice2/eval_poly.c) | Evaluación de un polinomio (algoritmo completo del seno) |
| [`apendice2/frexp_3.c`](apendice2/frexp_3.c) | frexp con punteros, incluye cero, subnormales e infinito |
| [`apendice2/frexp_5.c`](apendice2/frexp_5.c) | frexp con unión de bytes |
| [`apendice2/union_campos_bits.c`](apendice2/union_campos_bits.c) | Unión con estructuras de campos de bits para el exponente |
| [`apendice2/pfrexp.c`](apendice2/pfrexp.c) | frexp con campos de bits |

#### A3. Introducción a analizadores léxicos

| Archivo | Contenido |
|---|---|
| [`apendice3/reconocedor_simple.c`](apendice3/reconocedor_simple.c) | Ejemplo A3.1: reconocedor simple con archivo de entrada |
| [`apendice3/parser_bnf_1.c`](apendice3/parser_bnf_1.c) | Ejemplo A3.2: parser BNF, declaraciones, error, getch, getsimbolo y factor |
| [`apendice3/parser_bnf_2.c`](apendice3/parser_bnf_2.c) | Ejemplo A3.2: parser BNF, expresion, produccion, bnfparser y main |
| [`apendice3/getword.c`](apendice3/getword.c) | Ejemplo A3.3: reconocedor de identificador (diagrama de estados) |
| [`apendice3/parser_define.c`](apendice3/parser_define.c) | Ejemplo A3.4: reconocedor de #define (diagrama de estados) |
| [`apendice3/procesa_archivos.c`](apendice3/procesa_archivos.c) | Ejemplo A3.4: abre los archivos de entrada y salida |
| [`apendice3/lectura_texto.c`](apendice3/lectura_texto.c) | Lectura de un archivo de texto con estructura de líneas |
| [`apendice3/arreglo_estructuras.c`](apendice3/arreglo_estructuras.c) | Llena un arreglo de estructuras desde un archivo |
| [`apendice3/archivo_binario.c`](apendice3/archivo_binario.c) | Escritura y lectura de un archivo binario (fwrite, fseek, fread) |
| [`apendice3/lee_archivo.c`](apendice3/lee_archivo.c) | Lectura y escritura de archivos por líneas |
