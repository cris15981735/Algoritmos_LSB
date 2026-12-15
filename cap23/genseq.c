/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void genseq(float **a, int N, float **x, int npuntos, float Delta, int i)
/*Dados a[1..N][1..N], ic[1..N] y x[1..N][1..npuntos]
genera seq compatible para gráficos de tipo pointplot en Maple.*/
{
    int k;
    float t = 0.;
    printf("Seq:=[");
    for (k = 1; k <= npuntos; k++, t = t + Delta)
    {
        printf("[%g,%g]\n", t, x[i][k]);
        if (k < npuntos)
            putchar(',');
    }
    putchar(']');
    putchar('\n');
}
