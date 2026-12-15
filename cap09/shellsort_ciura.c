/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int shellsortCiura(Tipo a[], Indice n)
{
    int op = 0;
    Indice h, i, j, t;
    Tipo temp;
    int incs[18] = {
        2331004, 1036002, 460445, 204643, 90952, 40423, 17965, 7985, 3549,
        1577, 701, 301, 132, 57, 23, 10, 4, 1};
    for (t = 0; t < 18; t++)
    {
        h = incs[t];
        if (h > n * 4 / 9)
            continue;
        for (i = h; i < n; i++)
        {  //Inserción.
            temp = a[i];
            for (j = i - h; j >= 0 && p[j] > temp; j -= h)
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
