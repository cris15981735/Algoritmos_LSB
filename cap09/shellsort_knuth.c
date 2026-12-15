/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int shellsortKnuth(Tipo a[], Indice n)
{
    int op = 0;
    Indice h, i, j;
    Tipo temp;

    for (h = 1; h <= n / 9; h = h * 3 + 1)
        ;  //inicia h
    for (; h > 0; h = h / 3)
    {
        /* h = 1, 4, 13, 40, 121, 364... 3*h+1 */
        for (i = h; i < n; i++)
        {  //pasada por inserción
            temp = a[i];
            for (j = i - h; j >= 0 && a[j] > temp; j -= h)
            {
                a[j + h] = a[j];
                op++;
            }
            a[j + h] = temp;
            op++;
        }
    }
    return op;
}
