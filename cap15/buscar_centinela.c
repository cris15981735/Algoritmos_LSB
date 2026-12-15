/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//buscar con centinela
pnodo Buscar(data x, pnodo p)
{
    if (p == nil)
        return NULL;
    nil->clave = x;  //carga valor en nodo centinela.
    while (p->clave != x)
        if (p->clave > x)
            p = p->left;
        else
            p = p->right;
    if (p == nil)
        return (NULL);
    else
        return p;
}
