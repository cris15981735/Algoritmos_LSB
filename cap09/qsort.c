/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void qsort(int l, int r)
{
    int i = l, j = r;
registro piv=a[(l+r)/2)];
do
{
    while (a[i].clave < piv.clave)
        i++;
    while (piv.clave < a[j].clave)
        j--;
if( i<=j {
            swap(i, j);
            i++;
            j--;}
} while (i <= j);
if (l < j)
    qsort(l, j);
if (i < r)
    qsort(i, r);
}
