/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*Realiza substituciones hacia adelante y hacia atrás.
a[1..N][1..N] es de entrada y debe contener la descomposición L y U.
b[1..N] el vector de excitación.
Retorna en b la solución.
a no es modificada y pueden realizarse sucesivos llamados
con diferentes valores de b.
*/
void lufwbksb(float **a, int N, float b[])
{
    int i, j;
    float sum;
    for (i = 1; i <= N; i++)
    {
        sum = 0;
        for (j = 1; j <= (i - 1); j++)
            sum += a[i][j] * b[j];
        b[i] -= sum;  //l[i][i]=1.
    }  //se genera vector d en el espacio ocupado por b.
    b[N] /= a[N][N];
    for (i = (N - 1); i >= 1; i--)
    {
        sum = 0;
        for (j = (i + 1); j <= N; j++)
            sum += a[i][j] * b[j];
        b[i] = (b[i] - sum) / a[i][i];
    }  //se almacena solución x en el espacio ocupado por b.
}
