/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void ludcmp(float **a, int N)
/*Dada a[1..N][1..N], la reemplaza por la descomposición LU Doolittle.*/
{
    int n, i, j, k;
    float sum;

    for (n = 1; n <= N; n++)
    {
        for (i = n; i <= N; i++)
        {
            sum = 0;
            for (k = 1; k <= (n - 1); k++)
                sum += a[n][k] * a[k][i];
            a[n][i] -= sum;
        }
        for (j = n + 1; j <= N; j++)
        {
            sum = 0;
            for (k = 1; k <= (n - 1); k++)
                sum += a[j][k] * a[k][n];
            a[j][n] = (a[j][n] - sum) / a[n][n];
        }
    }
}
