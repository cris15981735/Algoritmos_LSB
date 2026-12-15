/* Capítulo 24. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void contadorinverso(int *x, int n)
{
    int nmedios = n >> 1, i, j, m, k, tx;

    for (i = 1, j = nmedios; i < n - 2;)  //el penúltimo es par
    {
        printf("i=%d j=%d\n", i, j);
        if (i < j)
        {
            tx = x[i];
            x[i] = x[j];
            x[j] = tx;
        }
        for (i++, k = nmedios, m = 1, j = 0; k >= 1; k >>= 1, m <<= 1)
        {
            if (i & k)
                j |= m;
        }
    }
}
