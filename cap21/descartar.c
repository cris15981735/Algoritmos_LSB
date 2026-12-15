/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo dequeue(queue *q)
{
    pnodo p = *q, min, ListaHijosMinimo;
    if (p == NULL)
        return NULL;
    min = ExtraeMinimo(q);  //Se enlaza lista sin el árbol cuya raíz es el mínimo

    //reversar lista descendente (ordenada por grado) de hijos del mínimo, apuntada por x.
    ListaHijosMinimo = ReversarLista(min->hijo);
    //Queda lista ordenada ascendente por grado, apuntada por x.

    //Se mezcla lista de árboles sin el mínimo, con la lista de hijos del mínimo
    *q = BinomialHeapUnion(*q, ListaHijosMinimo);
    return (min);
} /* dequeue */
