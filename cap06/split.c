/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo split(int key, pnodo t, pnodo *l, pnodo *r)
{
    while (t != NULL && t->clave != key)
    {
        if (t->clave < key)
        {
            *l = t;
            t = t->right;
            l = &((*l)->right);
        }
        else
        {
            *r = t;
            t = t->left;
            r = &((*r)->left);  //plop
        }
    }
    if (t == NULL)
    {
        *l = NULL;
        *r = NULL;
    }
    else
    { /* t->clave == key */
        *l = t->left;
        *r = t->right;
    }
    return t;
}
