/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo predecesor(pnodo x)
{
    pnodo y;
    if (x->left != NULL)
        for (y = x->left; y->right != NULL; y = y->right)
            ;
    else
    {
        y = x->padre;
        while (y != NULL && x == y->left)
        {
            x = y;
            y = y->padre;
        }
    }
    return (y);
}
