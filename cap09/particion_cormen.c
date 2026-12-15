/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define SWAP(a, b)  \
    {               \
        temp = (a); \
        (a) = (b);  \
        (b) = temp; \
    }
Indice particionCormen(preg a, Indice left, Indice right)
{
    Indice i = left - 1, j;
    registro temp;
    int piv = a[r].clave;
    for (j = left; j < right; j++)
    {
        if (a[j].clave <= piv)
        {
            i++;
            SWAP(a[i], a[j]);
        }
    }
    SWAP(a[i + 1], a[right]);
    return (i + 1);
}
