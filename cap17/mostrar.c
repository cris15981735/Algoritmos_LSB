/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void PrtNodo(pnodo p)
{
    int i;
    if (p->act == 0)
        printf("Nodo vacío\n");
    else
        for (i = 0; i < p->act; i++)
            printf("%d ", p->clave[i]);
    //putchar('\n');
}

void PrtBtree(pnodo p, int level)
{
    int i;
    if (p != NULL)
    {
        for (i = 1; i < level; i++)
            printf("        ");
        PrtNodo(p);
        putchar('\n');
        PrtBtree(p->pn[0], level + 1);
        for (i = 1; i < p->act + 1; i++)
            PrtBtree(p->pn[i], level + 1);
    }
}
