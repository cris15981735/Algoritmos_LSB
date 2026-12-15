/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Buscar1(data x, pnodo p)
{
    pnodo t = p;
    if (p == nil)
        return NULL;
    while (p != nil)
        if (p->clave > x)
            p = p->left;
        else
        {
            t = p;
            p = p->right;
        }
    if (t->clave == x)
        return t;
    else
        return (NULL);
}
