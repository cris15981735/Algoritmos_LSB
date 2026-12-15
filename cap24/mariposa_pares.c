/* Capítulo 24. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void mariposa(int m)
{
    int n, k, j, nn, nivel;
    n = 1;
    for (k = 0; k < m; k++)
        n *= 2;  //n=2^m   genera número de puntos

    nn = 1;
    for (nivel = 0; nivel < m; nivel++)
    {
        nn = 2 * nn;                    //series de nn puntos. Con  nn=2^(nivel+1)
        for (j = 0; j < n; j = j + nn)  //Para todos los n elementos en grupos de nn
        {
            for (k = 0; k < nn / 2; k++)  //Se aplica mariposa a los pares (k+j,  k+j+nn/2)
            {
                printf("(%d,%d)", k + j, k + j + nn / 2);
            }
            putchar('\n');
        }
    }
}
