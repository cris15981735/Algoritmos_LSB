/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo join(pnodo l, pnodo r)
{
    pnodo t = NULL;
    pnodo *p = &t;
    while (l != NULL && r != NULL)
    {
        if (rand() % 2)
        {  //cara y sello.
            *p = l;
            p = &((*p)->right);
            l = l->right;
        }
        else
        {
            *p = r;
            p = &((*p)->left);
            r = r->left;
        }
    }
    if (l == NULL)
        *p = r;
    else /* (r == NULL) */
        *p = l;
    return t;
}
