/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

// Las n claves deben tener valores entre 0 y k.
// Requiere n+k+1 posiciones adicionales.
// Operaciones = 3n+k = O(n+k)
void countSort(int a[], int k, int n)
{
    int i, tmp, cuenta = 0;
    int *b;
    int *c;
    b = (int *)calloc(n, sizeof(int));
    if (b == NULL)
        exit(1);
    c = (int *)calloc(k + 1, sizeof(int));
    if (c == NULL)
        exit(1);

    for (i = 0; i < n; i++)  // cuenta número de claves
        c[a[i]]++;
    //mostrar(c, 0, k);
    for (i = 0; i <= k; i++)
    {  // calcula número de claves < valor del índice i
        tmp = cuenta + c[i];
        c[i] = cuenta;
        cuenta = tmp;
    }
    //mostrar(c,0,k);
    for (i = 0; i < n; i++)
        b[c[a[i]]++] = a[i];  // mueve claves a su localización.
    //Postincrementa c[a[i]] para tratar caso de claves iguales.
    //mostrar(b, 0, n-1);

    for (i = 0; i < n; i++)  // copia arreglo ordenado hacia a
        a[i] = b[i];

    free(c);
    free(b);
}
