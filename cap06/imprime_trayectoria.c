/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

static int flag = 0;
int imprimetrayectoria(pnodo t, int valor)
{
    if (t == NULL)
    {
        printf("\nArbol vacío o no lo encontró!\n");
        flag = 0;
        return (flag);
    }
    else if (valor < t->valor)
    {
        imprimetrayectoria(t->left, valor);
        if (flag == 1)
            printf(" %d", t->valor);
    }
    else if (valor > t->valor)
    {
        imprimetrayectoria(t->right, valor);
        if (flag == 1)
            printf(" %d", t->valor);
    }
    else /* lo encontró. */
    {
        printf("\n%d", t->valor);
        flag = 1;
    }
    return (flag);
}
