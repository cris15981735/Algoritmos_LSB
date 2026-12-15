/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int trayectoria2(pnodo t, int valor)
{
    if (t == NULL)
    {
        printf("\nArbol vacío o no lo encontró!\n");
        return (0);
    }
    else if (valor < t->valor)
    {
        if (trayectoria2(t->left, valor))
            printf(" %d", t->valor);
    }
    else if (valor > t->valor)
    {
        if (trayectoria2(t->right, valor))
            printf(" %d", t->valor);
    }
    else /* lo encontró. */
    {
        printf("\n%d", t->valor);
        return (1);
    }
    return (1);
}
