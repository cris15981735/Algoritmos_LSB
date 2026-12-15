/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int ImpIterativo(pnodo t, int valor)
{
    creacola();
    while (t != NULL)
    {
        if (t->valor == valor)
        {
            encole();
            putchar('\n'); /*lo encontró*/
            imprimacola();
            return (1);
        }
        else
        {
            encole();  //fifo
            if (t->valor < valor)
                t = t->right;
            else
                t = t->left;
        }
    }
    /*Al salir del while es árbol vacío o no lo encontró */
    if (plista->next == NULL)
        printf("\nArbol vacío!");
    else
    {
        printf("\nNo lo encontró!");
        liberacola();
    }
    return (0);
}
