/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo CreaNodo()
{
    int i;
    pnodo p = malloc(sizeof(nodo));
    if (p != NULL)
    {
        p->act = 0;
        p->hoja = esnodointerno;
        for (i = 0; i < N + 1; i++)
            p->pn[i] = NULL;
        for (i = 0; i < N; i++)
            p->clave[i] = 0;
    }
    return (p);
}
