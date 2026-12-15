/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void printNodo(pnodo t, int h)
{
    int i;
    for (i = 0; i < h; i++)
        putchar('\t');  //se emplean tabs para desplegar niveles.
    if (t == NULL)
    {
        putchar('*');
        putchar('\n');
    }
    else
        printf("%d\n", t->clave);
}

void Mostrar(pnodo t, int h)
{
    if (t == NULL)
        printNodo(t, h);
    else
    {
        Mostrar(t->right, h + 1);
        printNodo(t, h);
        Mostrar(t->left, h + 1);
    }
}
