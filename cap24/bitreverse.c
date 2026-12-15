/* Capítulo 24. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void bitreverse(int *x, int n)
{
    int nmedios = n >> 1, i, j, k, tx;
    //i contador binario
    for (i = 1, j = nmedios; i < n - 2; i++)
    {
        //printf("i=%d j=%d\n", i , j);
        if (i < j)
        {
            tx = x[i];
            x[i] = x[j];
            x[j] = tx;
        }
        //j contador binario inverso. Incrementa en uno la posición más significativa.
        //y desplaza a la derecha las reservas.
        for (k = nmedios; k <= j; k >>= 1)
        {
            j -= k;
        }
        j += k;
    }
}
