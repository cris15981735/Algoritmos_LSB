/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int BinaryInsertSort(Tipo *a, Indice inf, Indice sup)
{
    int op = 0;
    Tipo t;
    Indice i, j, right, left, m;
    for (i = inf + 1; i <= sup; i++)
    {
        t = a[i];
        left = inf;
        right = i - 1;
        while (left <= right)
        {
            m = (left + right) / 2;
            if (t < a[m])
                right = m - 1;
            else
                left = m + 1;
        }
        /* Desplace elementos sobre punto de inserción */
        for (j = i - 1; j >= left; j--)
        {
            a[j + 1] = a[j];
            op++;
        }
        /* inserte */
        a[left] = t;
        op++;
    }
    return (op);
}
