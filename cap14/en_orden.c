/* Capítulo 14. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo MasIzquierdista(pnodo t)
{
    if (t == NULL)
    {
        return NULL;
    }
    while (t->left != NULL)
        t = t->left;
    return t;
}

void InOrden(pnodo t)
{
    pnodo p = MasIzquierdista(t);
    while (p != NULL)
    {
        printf(" %d ", p->clave);
        if (p->ndes == HEBRA)
            p = p->right;
        else
            p = MasIzquierdista(p->right);
    }
    putchar('\n');
}
