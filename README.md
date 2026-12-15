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
| 6. Árboles binarios de búsqueda | `cap06/buscar_maximo_iterativo.c` | BuscarMaximoIterativo y BuscaMaximo |
| 6. Árboles binarios de búsqueda | `cap06/menor_descendiente_iterativo.c` | MenorDescendienteIterativoSD |
| 6. Árboles binarios de búsqueda | `cap06/sucesor.c` | Sucesor (usa puntero al padre) |
| 6. Árboles binarios de búsqueda | `cap06/buscar_iterativo.c` | BuscarIterativo |
| 6. Árboles binarios de búsqueda | `cap06/buscar_recursivo.c` | BuscarRecursivo |
| 6. Árboles binarios de búsqueda | `cap06/buscar_recursivo2.c` | BuscarRecursivo2 |
| 6. Árboles binarios de búsqueda | `cap06/insertar_iterativo.c` | InsertarIterativo |
| 6. Árboles binarios de búsqueda | `cap06/insert2.c` | Insert2 (ver nota del editor) |
| 6. Árboles binarios de búsqueda | `cap06/descartar.c` | Descartar recursivo (ver nota del editor) |
| 6. Árboles binarios de búsqueda | `cap06/descarte_iterativo.c` | DescarteIterativo |
| 6. Árboles binarios de búsqueda | `cap06/descarte_raiz.c` | Descarte_Raiz |
| 6. Árboles binarios de búsqueda | `cap06/numero_de_hojas.c` | NumerodeHojas |
| 6. Árboles binarios de búsqueda | `cap06/split.c` | split |
| 6. Árboles binarios de búsqueda | `cap06/insertar_raiz.c` | InsertarRaiz |
| 6. Árboles binarios de búsqueda | `cap06/join.c` | join |
| 6. Árboles binarios de búsqueda | `cap06/lrot.c` | lrot y rrot |
| 6. Árboles binarios de búsqueda | `cap06/inserte_raiz.c` | InserteRaiz (ver nota del editor) |
| 6. Árboles binarios de búsqueda | `cap06/print_nodo.c` | printNodo y Mostrar |
| 6. Árboles binarios de búsqueda | `cap06/contar_menor_o_igual.c` | P6.1: ContarMenor_o_Igual |
| 6. Árboles binarios de búsqueda | `cap06/imprime_trayectoria.c` | P6.3: imprimetrayectoria |
| 6. Árboles binarios de búsqueda | `cap06/trayectoria2.c` | P6.3: trayectoria2 (ver nota del editor) |
| 6. Árboles binarios de búsqueda | `cap06/imp_iterativo.c` | P6.3: ImpIterativo |
| 6. Árboles binarios de búsqueda | `cap06/cola_macros.c` | P6.3: tipos y macros de la cola (ver nota del editor) |
| 7. Tablas de hash | `cap07/acceso_directo.c` | Tabla de acceso directo: buscar, insertar y descartar (ver nota del editor) |
| 7. Tablas de hash | `cap07/inthash.c` | Tipos u32/u16 e inthash (mezcla de bits) |
| 7. Tablas de hash | `cap07/abierto_insertar.c` | Hash abierto: strsave e insertar |
| 7. Tablas de hash | `cap07/abierto_descartar.c` | Hash abierto: descartar |
| 7. Tablas de hash | `cap07/cerrado_tipos.c` | Hash cerrado: tipos y tabla |
| 7. Tablas de hash | `cap07/cerrado_imprimir.c` | Hash cerrado: PrtItem y PrtTabla |
| 7. Tablas de hash | `cap07/cerrado_buscar.c` | Hash cerrado: buscar |
| 7. Tablas de hash | `cap07/cerrado_insertar.c` | Hash cerrado: insertar |
| 7. Tablas de hash | `cap07/cerrado_descartar.c` | Hash cerrado: descartar |
| 7. Tablas de hash | `cap07/p7_1_imprime.c` | P7.1: imprime y hash |
| 7. Tablas de hash | `cap07/p7_1_secuencia.c` | P7.1: secuencia de operaciones |
| 7. Tablas de hash | `cap07/e7_3_test.c` | E7.3: test de las funciones de 7.6.2.5 |
| 8. Colas de prioridad | `cap08/heap.c` | Heap con `siftdown` basada en while |
| 8. Colas de prioridad | `cap08/heap_for.c` | Heap con `siftdown` basada en for |
| 9. Ordenar | `cap09/selectsort.c` | selectsort (selección) |
| 9. Ordenar | `cap09/bubblesort.c` | bubbleSort |
| 9. Ordenar | `cap09/binary_insertsort.c` | BinaryInsertSort (inserción binaria) |
| 9. Ordenar | `cap09/shellsort_shell.c` | Shellsort original |
| 9. Ordenar | `cap09/shellsort_knuth.c` | Shellsort, secuencia de Knuth |
| 9. Ordenar | `cap09/shellsort_ciura.c` | Shellsort, secuencia de Ciura (ver nota del editor) |
| 9. Ordenar | `cap09/siftdown.c` | siftdown (heapsort) |
| 9. Ordenar | `cap09/qsort.c` | Quicksort recursivo (ver nota del editor) |
| 9. Ordenar | `cap09/particion_cormen.c` | Partición de Cormen (ver nota del editor) |
| 9. Ordenar | `cap09/qsort_sedgewick.c` | Partición y Quicksort de Sedgewick |
| 9. Ordenar | `cap09/qsort_norec.c` | Quicksort no recursivo (ver nota del editor) |
| 9. Ordenar | `cap09/datos.h` | datos.h: tipos para el stack |
| 9. Ordenar | `cap09/stack.c` | stack.c: stack en arreglo dinámico (ver nota del editor) |
| 9. Ordenar | `cap09/merge.c` | Mezcla de dos arreglos |
| 9. Ordenar | `cap09/merge_in_situ.c` | Mezcla in situ (mergeI) |
| 9. Ordenar | `cap09/merge_listas.c` | Mezcla de listas enlazadas |
| 9. Ordenar | `cap09/countsort.c` | countSort |
| 9. Ordenar | `cap09/p9_1_qsort.c` | P9.1: Quicksort con clave compuesta (ver nota del editor) |
| 9. Ordenar | `cap09/p9_1_qsorta_qsortd.c` | P9.1: qsorta y qsortd |
| 10. Grafos | `cap10/grafo_showm.c` | GRAPHshowM: matriz de adyacencias |
| 10. Grafos | `cap10/grafo_path.c` | pathR y GRAPHpath: existe trayectoria entre dos vértices |
| 10. Grafos | `cap10/dfs_indente.c` | Búsqueda en profundidad que muestra los llamados con indentación |
| 10. Grafos | `cap10/dfs_no_recursivo.c` | Búsqueda en profundidad no recursiva, con stack |
| 10. Grafos | `cap10/bfs.c` | bfs: búsqueda primero en extensión |
| 10. Grafos | `cap10/grafo_search_bfs.c` | GRAPHsearchBFS |
| 10. Grafos | `cap10/grafo_ponderado.c` | Funciones del grafo con pesos |
| 10. Grafos | `cap10/dfs_ponderado.c` | Búsqueda en profundidad en grafo con pesos |
| 10. Grafos | `cap10/prim.c` | mstPrim: algoritmo de Prim |
| 10. Grafos | `cap10/kruskal.c` | mstKruskal: algoritmo de Kruskal con foresta |
| 10. Grafos | `cap10/qsortnw.c` | qsortnw: Quicksort de elementos por peso |
| 10. Grafos | `cap10/union_find.c` | Union-find: find, UFfind, UFunion |
| 10. Grafos | `cap10/union_find_variantes.c` | Variantes de union-find (UFfind1, UFunion1) |
| 10. Grafos | `cap10/grafo_orientado.c` | Funciones del grafo orientado con pesos |
| 10. Grafos | `cap10/dfs_trayectorias.c` | Árbol de trayectorias con búsqueda en profundidad |
| 10. Grafos | `cap10/dijkstra.c` | sptDijkstra: algoritmo de Dijkstra |
| 11. Árboles AVL | `cap11/insertar_avl.c` | InsertarAVL e insertR (ver nota del editor) |
| 11. Árboles AVL | `cap11/descartar_avl.c` | DescartarAVL y deleteR |
| 11. Árboles AVL | `cap11/rotacion_izquierda.c` | lrot: rotación simple a la izquierda |
| 11. Árboles AVL | `cap11/rotacion_derecha.c` | rrot: rotación simple a la derecha (ver nota del editor) |
| 11. Árboles AVL | `cap11/otras_funciones.c` | Error, Altura, deltree, inorder |
| 12. Árboles coloreados | `cap12/crea_nodo.c` | CreaNodo (nodo rojo) |
| 12. Árboles coloreados | `cap12/sucesor.c` | sucesor con puntero al padre |
| 12. Árboles coloreados | `cap12/predecesor.c` | predecesor |
| 12. Árboles coloreados | `cap12/rotacion_izquierda.c` | lrot con puntero al padre |
| 12. Árboles coloreados | `cap12/rotacion_derecha.c` | rrot con puntero al padre |
| 12. Árboles coloreados | `cap12/altura_negra.c` | bh: altura negra |
| 12. Árboles coloreados | `cap12/revisa_propiedades.c` | RevisaPropiedades del árbol coloreado |
| 12. Árboles coloreados | `cap12/insertar.c` | insertar en árbol coloreado |
| 12. Árboles coloreados | `cap12/descartar.c` | descarta y delete_fix (ver nota del editor) |
| 12. Árboles coloreados | `cap12/test.c` | Test de las operaciones (ver nota del editor) |
| 13. Árboles desplegados | `cap13/splay.h` | Definiciones y prototipos de splay (ver nota del editor) |
| 13. Árboles desplegados | `cap13/splay.c` | Splay bottom-up y top-down, insertar, buscar, borrar (ver nota del editor) |
| 13. Árboles desplegados | `cap13/splay_utilitarias.c` | descartar y operaciones utilitarias |
| 13. Árboles desplegados | `cap13/test.c` | Funciones para efectuar test de splay (ver nota del editor) |
| 14. Árboles enhebrados | `cap14/mostrar.c` | printNodo y Mostrar: árbol enhebrado en niveles |
| 14. Árboles enhebrados | `cap14/en_orden.c` | MasIzquierdista e InOrden: recorrido en orden con hebras |
| 14. Árboles enhebrados | `cap14/buscar.c` | buscar en árbol enhebrado por la derecha |
| 14. Árboles enhebrados | `cap14/insertar.c` | Insertar en árbol enhebrado por la derecha |
| 14. Árboles enhebrados | `cap14/descartar.c` | Descartar con nodo centinela |
| 14. Árboles enhebrados | `cap14/test.c` | testrtbst: verifica las propiedades del árbol enhebrado |
| 15. Árboles AA | `cap15/ascenso_izquierda.c` | Segmento: rebalance al ascender por la izquierda en el descarte |
| 15. Árboles AA | `cap15/buscar_centinela.c` | Buscar con nodo centinela |
| 15. Árboles AA | `cap15/tipos.c` | Tipos de datos, centinela e iniciación |
| 15. Árboles AA | `cap15/crea_nodo.c` | getnodo: nodo nuevo en nivel 1 |
| 15. Árboles AA | `cap15/operaciones.c` | rrot, lrot, skew y split |
| 15. Árboles AA | `cap15/buscar2.c` | Buscar2: búsqueda clásica con dos comparaciones |
| 15. Árboles AA | `cap15/buscar1.c` | Buscar1: búsqueda con una comparación |
| 15. Árboles AA | `cap15/insertar.c` | insertar en árbol AA |
| 15. Árboles AA | `cap15/descartar.c` | descartar en árbol AA (ver nota del editor) |
| 15. Árboles AA | `cap15/check.c` | check: verificación de las propiedades |
| 15. Árboles AA | `cap15/test.c` | Test de las funciones |
| 16. Treaps | `cap16/crea_nodo.c` | getnodo: nodo con prioridad |
| 16. Treaps | `cap16/rotaciones.c` | Macros rrotm y lrotm con contadores |
| 16. Treaps | `cap16/insertar.c` | insertar en treap (recursivo) |
| 16. Treaps | `cap16/descartar.c` | descartar en treap (iterativo, AjustaPadre) |
| 16. Treaps | `cap16/espinas.c` | espinas: largo de las espinas de un nodo |
| 16. Treaps | `cap16/check.c` | check y prtprioridades (ver nota del editor) |
| 16. Treaps | `cap16/test.c` | Test de las funciones (ver nota del editor) |
| 17. B-Trees | `cap17/crea_nodo.c` | CreaNodo: nodo vacío del B-Tree |
| 17. B-Trees | `cap17/mostrar.c` | PrtNodo y PrtBtree: mostrar el B-Tree por niveles |
| 17. B-Trees | `cap17/buscar.c` | search: búsqueda binaria en cada nodo |
| 17. B-Trees | `cap17/partir.c` | split: partir un nodo lleno |
| 17. B-Trees | `cap17/insertar_no_lleno.c` | insertenolleno: inserción en nodo que no está lleno |
| 17. B-Trees | `cap17/insertar.c` | inserte: inserción en el B-Tree |
| 17. B-Trees | `cap17/descartar.c` | descartar (ver nota del editor) |
| 17. B-Trees | `cap17/test.c` | Test de las funciones |
| 18. Pagodas | `cap18/crea_nodo.c` | getnodo: pagoda de un elemento |
| 18. Pagodas | `cap18/mezclar.c` | merge: mezcla de dos pagodas |
| 18. Pagodas | `cap18/descartar.c` | descartar: saca la raíz (mínimo) y mezcla las subpagodas |
| 18. Pagodas | `cap18/mostrar.c` | prtpagoda: listas circulares de la raíz |
| 18. Pagodas | `cap18/e1_enqueue.c` | Ejercicio E18.1: enqueue |
| 18. Pagodas | `cap18/e2_dequeue.c` | Ejercicio E18.2: dequeue |
| 18. Pagodas | `cap18/e3_cola_lista.c` | Ejercicio E18.3: cola de prioridad en lista ordenada |
| 19. Árboles izquierdistas | `cap19/balance.c` | Segmento de 19.3: balance del trayecto derecho (fragmento) |
| 19. Árboles izquierdistas | `cap19/crea_nodo.c` | getnodo e initqueue |
| 19. Árboles izquierdistas | `cap19/mezclar.c` | merge: mezcla de dos leftist (ver nota del editor) |
| 20. Skew heaps | `cap20/td_crea_nodo.c` | Top-down: getnodo e initqueue |
| 20. Skew heaps | `cap20/td_mezclar.c` | Top-down: meld, mezcla con intercambio |
| 20. Skew heaps | `cap20/td_test.c` | Top-down: test de las funciones |
| 20. Skew heaps | `cap20/bu_lazo_mezcla.c` | Bottom-up: lazo de mezcla de 20.12 (fragmento) |
| 20. Skew heaps | `cap20/bu_tipos.c` | Bottom-up: tipos y getnodo |
| 20. Skew heaps | `cap20/bu_insertar.c` | Bottom-up: insert |
| 20. Skew heaps | `cap20/bu_descartar.c` | Bottom-up: dequeue (ver nota del editor) |
| 20. Skew heaps | `cap20/bu_test.c` | Bottom-up: test (ver nota del editor) |
| 21. Heaps binomiales | `cap21/crea_nodo.c` | getnodo |
| 21. Heaps binomiales | `cap21/mezclar_listas.c` | BinomialHeapMerge: mezcla de listas por grado |
| 21. Heaps binomiales | `cap21/mezclar_listas_encabezado.c` | BinomialHeapMerge con nodo de encabezado |
| 21. Heaps binomiales | `cap21/union.c` | BinomialHeapUnion: mezcla de dos colas binomiales |
| 21. Heaps binomiales | `cap21/descartar.c` | dequeue |
| 21. Heaps binomiales | `cap21/extrae_minimo.c` | ExtraeMinimo |
| 21. Heaps binomiales | `cap21/extrae_minimo_encabezado.c` | ExtraeMinimo con centinela |
| 21. Heaps binomiales | `cap21/reversar_lista.c` | ReversarLista |
| 21. Heaps binomiales | `cap21/busca_minimo.c` | BinomialHeapMinumun |
| 21. Heaps binomiales | `cap21/listar.c` | prtbinomial |
| 21. Heaps binomiales | `cap21/test.c` | Test de las funciones (ver nota del editor) |
| 22. Pairing heaps | `cap22/crea_nodo.c` | getnodo |
| 22. Pairing heaps | `cap22/insertar.c` | enqueue |
| 22. Pairing heaps | `cap22/descartar.c` | dequeue: pares y selección de la nueva raíz (ver nota del editor) |
| 22. Pairing heaps | `cap22/test.c` | Test de las funciones |
| 23. Algoritmos numéricos | `cap23/ludcmp.c` | Descomposición LU de Doolittle |
| 23. Algoritmos numéricos | `cap23/lufwbksb.c` | Substituciones hacia adelante y hacia atrás |
| 23. Algoritmos numéricos | `cap23/sor.c` | Método SOR (ver nota del editor: no compila tal cual) |
| 23. Algoritmos numéricos | `cap23/euler.c` | Método de Euler para ecuaciones de estado |
| 23. Algoritmos numéricos | `cap23/genseq.c` | Genera puntos para pointplot de Maple |
| 23. Algoritmos numéricos | `cap23/ejemplo_euler.c` | Ejemplo de uso de euler y genseq |
| 23. Algoritmos numéricos | `cap23/simpson.c` | Integral por la regla de Simpson (ver nota del editor) |
| 23. Algoritmos numéricos | `cap23/newton_raphson.c` | Raíz por Newton-Raphson en un intervalo |
| 23. Algoritmos numéricos | `cap23/rk4_phi.mpl` | Maple: genera la función Φ de Runge-Kutta de cuarto orden |
| 23. Algoritmos numéricos | `cap23/rk4_taylor.mpl` | Maple: primer término del error (serie de Taylor) |
| 24. Transformada rápida de Fourier | `cap24/bitreverse.c` | Reordenamiento con contador binario inverso |
| 24. Transformada rápida de Fourier | `cap24/contadorinverso.c` | Reordenamiento generando la imagen especular del índice |
| 24. Transformada rápida de Fourier | `cap24/mariposa_pares.c` | Genera los pares de la operación mariposa por nivel |
| 24. Transformada rápida de Fourier | `cap24/fft.c` | FFT directa e inversa con partes real e imaginaria |
| 25. Listas aleatorizadas. Skip lists. | `cap25/skiplist_nodo.c` | Constantes, macro newNodeOfLevel y nodo de la lista de saltos |
| 25. Listas aleatorizadas. Skip lists. | `cap25/crear_liberar.c` | Crea y libera una lista de saltos |
| 25. Listas aleatorizadas. Skip lists. | `cap25/listar.c` | Muestra el número de nodos por nivel y punteros por clave |
| 25. Listas aleatorizadas. Skip lists. | `cap25/nivel_aleatorio.c` | Genera el nivel aleatorio de un nodo nuevo |
| 25. Listas aleatorizadas. Skip lists. | `cap25/insertar_descartar.c` | Inserción y descarte en la lista de saltos |
| 25. Listas aleatorizadas. Skip lists. | `cap25/buscar.c` | Búsqueda en la lista de saltos |
| 25. Listas aleatorizadas. Skip lists. | `cap25/test_skiplist.c` | Prueba de las funciones de la lista de saltos |
| A2. Introducción al lenguaje C | `apendice2/memmove.c` | memmove: copia entre zonas que pueden traslaparse |
| A2. Introducción al lenguaje C | `apendice2/memmove_bloques.c` | Copia por bloques (rettype) de la biblioteca |
| A2. Introducción al lenguaje C | `apendice2/strtok.c` | strtok: separa un string en tokens |
| A2. Introducción al lenguaje C | `apendice2/ltoa.c` | ltoa: entero largo a string en cualquier base |
| A2. Introducción al lenguaje C | `apendice2/strtol.c` | strtol: string a entero largo |
| A2. Introducción al lenguaje C | `apendice2/ctype_tabla.c` | Tabla _ctype_ de clasificación de caracteres |
| A2. Introducción al lenguaje C | `apendice2/sum.c` | Función con número variable de argumentos (stdarg) |
| A2. Introducción al lenguaje C | `apendice2/ten.c` | Potencia de diez (pow(10, e)) con un switch por bit del exponente |
| A2. Introducción al lenguaje C | `apendice2/ten2.c` | Potencias de diez con arreglo estático |
| A2. Introducción al lenguaje C | `apendice2/round.c` | Redondeo de la mantisa a i cifras |
| A2. Introducción al lenguaje C | `apendice2/convierta.c` | Cambio de base de un número real (algoritmo uno) |
| A2. Introducción al lenguaje C | `apendice2/convierta2.c` | Cambio de base de un número real (algoritmo dos) |
| A2. Introducción al lenguaje C | `apendice2/prtmantisa.c` | Imprime la mantisa (algoritmo uno) |
| A2. Introducción al lenguaje C | `apendice2/prtmantisa_2.c` | Imprime la mantisa con redondeo (algoritmo dos) |
| A2. Introducción al lenguaje C | `apendice2/prtexp.c` | Imprime el exponente |
| A2. Introducción al lenguaje C | `apendice2/printf_esquema.c` | Esquema de printf |
| A2. Introducción al lenguaje C | `apendice2/scanf_esquema.c` | Esquema de scanf |
| A2. Introducción al lenguaje C | `apendice2/printf_spim.c` | printf para SPIM |
| A2. Introducción al lenguaje C | `apendice2/scanf_spim.c` | scanf para SPIM |
| A2. Introducción al lenguaje C | `apendice2/doprnt.c` | _doprnt: listado completo de printf |
| A2. Introducción al lenguaje C | `apendice2/seno_reduccion.c` | Reducción del argumento del seno al primer cuadrante |
| A2. Introducción al lenguaje C | `apendice2/eval_poly.c` | Evaluación de un polinomio (algoritmo completo del seno) |
| A2. Introducción al lenguaje C | `apendice2/frexp_3.c` | frexp con punteros, incluye cero, subnormales e infinito |
| A2. Introducción al lenguaje C | `apendice2/frexp_5.c` | frexp con unión de bytes |
| A2. Introducción al lenguaje C | `apendice2/union_campos_bits.c` | Unión con estructuras de campos de bits para el exponente |
| A2. Introducción al lenguaje C | `apendice2/pfrexp.c` | frexp con campos de bits |
| A3. Introducción a analizadores léxicos | `apendice3/reconocedor_simple.c` | Ejemplo A3.1: reconocedor simple con archivo de entrada |
| A3. Introducción a analizadores léxicos | `apendice3/parser_bnf_1.c` | Ejemplo A3.2: parser BNF, declaraciones, error, getch, getsimbolo y factor |
| A3. Introducción a analizadores léxicos | `apendice3/parser_bnf_2.c` | Ejemplo A3.2: parser BNF, expresion, produccion, bnfparser y main |
| A3. Introducción a analizadores léxicos | `apendice3/getword.c` | Ejemplo A3.3: reconocedor de identificador (diagrama de estados) |
| A3. Introducción a analizadores léxicos | `apendice3/parser_define.c` | Ejemplo A3.4: reconocedor de #define (diagrama de estados) |
| A3. Introducción a analizadores léxicos | `apendice3/procesa_archivos.c` | Ejemplo A3.4: abre los archivos de entrada y salida |
| A3. Introducción a analizadores léxicos | `apendice3/lectura_texto.c` | Lectura de un archivo de texto con estructura de líneas |
| A3. Introducción a analizadores léxicos | `apendice3/arreglo_estructuras.c` | Llena un arreglo de estructuras desde un archivo |
| A3. Introducción a analizadores léxicos | `apendice3/archivo_binario.c` | Escritura y lectura de un archivo binario (fwrite, fseek, fread) |
| A3. Introducción a analizadores léxicos | `apendice3/lee_archivo.c` | Lectura y escritura de archivos por líneas |
