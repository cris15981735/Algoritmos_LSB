/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo ExtraeMinimo(queue *q)
{
    nodo n = {NULL, NULL, INT_MAX, 0};  //centinela con la prioridad mayor posible
    pnodo p = *q, min = &n, pm, pp = NULL;
    while (p != NULL)
    {
        if (min->prioridad > p->prioridad)
        {
            min = p;
            pm = pp;
        }
        pp = p;
        p = p->hermano;
    }
    if (pm == NULL)
        *q = min->hermano;  //cambia la raíz
    else
        pm->hermano = min->hermano;  //liga resto de la lista
    return (min);
}
