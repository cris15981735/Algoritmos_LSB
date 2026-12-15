/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//lista   raíz-grado
int prtbinomial(queue *q)
{
    pnodo p = *q, t;
    if (p != NULL)
        printf("%d-%d ", p->prioridad, p->grado);
    else
    {
        printf("Binomial nulo\n");
        return (0);
    }
    for (t = p->hermano; t != NULL; t = t->hermano)
        printf("%d-%d  ", t->prioridad, t->grado);

    putchar('\n');
    return (1);
}
