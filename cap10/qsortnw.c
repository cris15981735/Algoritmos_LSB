/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void qsortnw(Edge *a, int l, int r)
{
    int i = l, j = r;
    Edge temp;
    float piv = a[(l + r) / 2].wt;
    do
    {
        while (a[i].wt < piv)
            i++;
        while (piv < a[j].wt)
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
        qsortnw(a, l, j);
    if (i < r)
        qsortnw(a, i, r);
}
