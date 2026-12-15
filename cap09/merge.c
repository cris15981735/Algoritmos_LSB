/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void merge(Item c[], Item a[], int n, Item b[], int m)
{
    int i, j, k;
    for (i = 0, j = 0, k = 0; k < n + m; k++)
    {
        if (i == n)
        {
            c[k] = b[j++];
            continue;
        }
        if (j == m)
        {
            c[k] = a[i++];
            continue;
        }
        if (a[i] <= b[j])
            c[k] = a[i++];
        else
            c[k] = b[j++];
    }
}
