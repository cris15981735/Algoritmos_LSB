/* Capítulo 18. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int prtpagoda(pnodo p)
{
    pnodo t;
    if (p != NULL)
        printf("rn=%d ri->", p->prioridad);
    else
    {
        printf("Pagoda nula\n");
        return (0);
    }
    for (t = p->right; t != NULL && t != p; t = t->right)
        printf("%d ", t->prioridad);
    printf(" le->");
    for (t = p->left; t != NULL && t != p; t = t->left)
        printf("%d ", t->prioridad);
    putchar('\n');
    return (1);
}
