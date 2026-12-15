/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int shellsortShell(Tipo a[], Indice n)
{
    int op = 0;
    Indice h, i, j;
    Tipo temp;

    for (h = n / 2; h > 0; h = h / 2)
    {
        for (i = h; i < n; i++)
        {  //aplica inserción a partir de h
            temp = a[i];
            for (j = i - h; j >= 0 && a[j] > temp; j -= h)
            {
                a[j + h] = a[j];
                op++;
            }
            a[j + h] = temp;  //inserta
            op++;
        }
    }
    return op;
}
