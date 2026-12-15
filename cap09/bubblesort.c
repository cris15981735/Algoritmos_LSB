/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define SWAP(a, b) \
    {              \
        t = a;     \
        a = b;     \
        b = t;     \
    }
#define compGT(a, b) (a > b)

/* Ordena ascendente. Desde Inf hasta Sup */
void bubbleSort(Tipo a[], Indice Inf, Indice Sup)
{
    Indice i, j;
    Tipo t;  //temporal
    /* Recorre con i el arreglo desde Inf hasta Sup */
    for (i = Inf; i <= Sup; i++)
    {
        /* Recorre con j, desde el siguiente a Inf hasta el final de la zona no ordenada */
        for (j = Inf + 1; j <= (Sup - (i - Inf)); j++)
        { /* Ordena elementos adyacentes, intercambiándolos */
            if (compGT(a[j - 1], a[j]))
                SWAP(a[j - 1], a[j]);
        }
    }
}
