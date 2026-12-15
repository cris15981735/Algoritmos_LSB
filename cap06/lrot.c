/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo lrot(pnodo t)
{
    pnodo temp = t;
    t = t->right;
    temp->right = t->left;
    t->left = temp;
    return t;
}

pnodo rrot(pnodo t)
{
    pnodo temp = t;
    t = t->left;
    temp->left = t->right;
    t->right = temp;
    return t;
}
