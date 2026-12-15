/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void euler(float **a, int N, float **x, float *ic, int npuntos, float Delta)
/*Dados a[1..N][1..N], ic[1..N] calcula x[1..N][1..npuntos]*/
{
    int i, j, k;
    float sum, t = 0.;
    for (i = 1; i <= N; i++)
        x[i][1] = ic[i];  //condiciones iniciales.
    for (k = 1; k < npuntos; k++)
    {
        t = t + Delta;
        for (i = 1; i <= N; i++)
        {
            sum = 0;
            for (j = 1; j <= N; j++)
                sum += a[i][j] * x[j][k];
            x[i][k + 1] = x[i][k] + sum * Delta;
        }
    }
}
