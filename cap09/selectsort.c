/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Ordena ascendente. Desde Inf hasta Sup */
int selectsort(Tipo a[], Indice Inf, Indice Sup)
{
    int op = 0;
    Indice i, j, max;
    Tipo temp;

    for (j = Sup; j > Inf; j--)
    {
        max = j;
        temp = a[j];  //selecciona a[j]
        for (i = j - 1; i >= Inf; i--)
        {
            if (a[i] > temp)
            {
                max = i;
                temp = a[i];
            }  //busca el mayor
            op++;
        }
        a[max] = a[j];  //intercambia el mayor con a[j]
        a[j] = temp;
        op++;
    }
    return op;
}
