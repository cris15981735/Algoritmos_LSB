/* Capítulo 1. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int getNext(int a[], int n)
{
    int i, j, temp;
    a[0] = -1;  //centinela
    for (i = n - 1; a[i] >= a[i + 1]; i--)
        ;
    if (i < 1)
        return (0);
    for (j = n; a[j] <= a[i]; j--)
        ;
    swap(i, j);  // intercambia valores en posiciones (i) y (j)
    for (i++, j = n; i < j; i++, j--)
        swap(i, j);
    return (1);  //reordena
}
