/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

Indice particionSedgewick(preg a, Indice left, Indice right)
{
    Indice i = left - 1, j = right;
    registro temp;
    int piv = a[right].clave;
    for (;;)
    {
        while (a[++i].clave < piv)
            ;
        while (piv < a[--j].clave)
            if (j == left)
                break;
        if (i >= j)
            break;
        SWAP(a[i], a[j]);
    }
    SWAP(a[i], a[right]);
    return (i);
}

void qsortSedgewick(preg a, Indice left, Indice right)
{
    int i;
    if (right <= left)
        return;
    i = particionSedgewick(a, left, right);
    qsortSedgewick(a, left, i - 1);   //particion izquierda
    qsortSedgewick(a, i + 1, right);  //particion derecha
}
