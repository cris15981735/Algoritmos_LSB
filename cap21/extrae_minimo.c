/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo ExtraeMinimo(queue *q)
{
    pnodo p = *q, min, pm, pp;
    //pp padre de p (hermano izquierdo de p).  pm padre del minimo.
    pp = NULL;  //al inicio p no tiene padre
    //min apunta al mínimo. Al inicio apunta al primer nodo de la lista.
    min = p;
    pm = pp;
    pp = p;
    p = p->hermano;  //Avanza al siguiente de la lista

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
        *q = min->hermano;  //cambia la raíz. Si el mínimo era el primero.
    else
        pm->hermano = min->hermano;  //liga resto de la lista
    return (min);
}
