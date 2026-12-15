/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Buscar2(data x, pnodo p)
{
    if (p == nil)
        return NULL;
    while (p != nil)
    {
        if (p->clave > x)
            p = p->left;  //primera comparación
        else if (p->clave < x)
            p = p->right;  //segunda comparación
        else
            return p;  //lo encontró
    }
    return (NULL);
}
