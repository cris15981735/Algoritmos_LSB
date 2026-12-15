/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void qsorta(preg a, Indice l, Indice r)
{
    Indice i = l, j = r;
    registro temp;
    registro piv = a[(l + r) / 2];
    do
    {
        while (a[i].clavep < piv.clavep)
            i++;  ////ordena ascendente por clavep
        while (piv.clavep < a[j].clavep)
            j--;
        if (i <= j)
        {
            if (i != j)
            {
                temp = a[i], a[i] = a[j], a[j] = temp;
            }
            i++;
            j--;
        }
    } while (i <= j);
    if (l < j)
    {
        qsorta(a, l, j);
        izq++;
    };
    if (i < r)
    {
        qsorta(a, i, r);
        der++;
    };
}
void qsortd(preg a, Indice l, Indice r)
{
    Indice i = l, j = r;
    registro temp;
    registro piv = a[(l + r) / 2];
    do
    {
        while (a[i].claves > piv.claves)
            i++;  //ordena descendente por claves
        while (piv.claves > a[j].claves)
            j--;
        if (i <= j)
        {
            if (i != j)
            {
                temp = a[i], a[i] = a[j], a[j] = temp;
            }
            i++;
            j--;
        }
    } while (i <= j);
    if (l < j)
    {
        qsortd(a, l, j);
        izq++;
    };
    if (i < r)
    {
        qsortd(a, i, r);
        der++;
    };
}
