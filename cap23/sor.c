/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*Dados a[1..N][1..N], b[1..N] calcula x[1..N]
  Con nmax iteraciones y factor de relajación alfa.  Retorna solución en x[1..N]*/
int sor(float **a, int N, float *x, float *b, int nmax, float alfa)
{
    int n, i, j, and;
    float sumi, sums;
    float *y;
    y = vector(1, N);  //vector de flotantes
    for (n = 1; n <= nmax; n++)
    {
        for (i = 1; <= N; i++)
        {
            sumi = 0;
            for (j = 1; j <= (i - 1); j++)
                sumi += a[i][j] * y[j];
            sums = 0;
            for (j = i + 1; j <= N; j++)
                sums += a[i][j] * x[j];
            y[i] = (1. - alfa) * x[i] + alfa * (b[i] - sumi - sums) / a[i][i];
        }
        and = 1;
        for (j = 1; j <= N; j++)
        { and = and && (fabs(y[j]-x[j]) < tol*(fabs(x[j]));   //error relativo
if( and==0) break;
        }
        for (j = 1; j <= N; j++)
            x[j] = y[j];
        if (and)
            break;
        //putchar('.');
    }
    free_vector(y, 1, N);
    return (n);
}
