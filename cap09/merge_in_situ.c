/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void mergeI(Item a[], int left, int mitad, int right)
{
    int i, j, k;
    static Item aux[maxN];
    for (i = mitad + 1; i > left; i--)
        aux[i - 1] = a[i - 1];  //copia parte izquierda desde m a left
    for (j = mitad; j < right; j++)
        aux[right + mitad - j] = a[j + 1];  // copia en orden inverso

    //se tienen: i=left, j= right
    for (k = left; k <= right; k++)  //se mezcla en arreglo a
        if (aux[j] < aux[i])
            a[k] = aux[j--];
        else
            a[k] = aux[i++];
}
