/* Capítulo 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int **CreaMatriz(int r, int c, int val)
{
    int i, j;
    int **t = malloc(r * sizeof(int *)); /*crea arreglo de punteros a enteros */
    assert(t != NULL);
    for (i = 0; i < r; i++)
    {
        t[i] = malloc(c * sizeof(int)); /*crea arreglo de c enteros  */
        assert(t[i] != NULL);
    }
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            t[i][j] = val;
    return t;
}

void BorreMatriz(int **p, int r)
{
    int i;
    int **t = p;
    for (i = 0; i < r; i++)
        free(t[i]); /*deben liberarse primero los renglones */
    free(t);
}
