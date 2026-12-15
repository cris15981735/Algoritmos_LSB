/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*retorna puntero al nodo con prioridad mínima en un heap binomial con n elementos*/
pnodo BinomialHeapMinumun(queue *q)
{
    pnodo pmin = NULL;  //puntero al mínimo, aún no se conoce
    pnodo p = *q;
    int min = INT_MAX;
    while (p != NULL)
    {
        if (p->prioridad < min)
        {
            min = p->prioridad;
            pmin = p;
        }
        p = p->hermano;
    }
    return pmin;
}
