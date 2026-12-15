/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo SelMin(pnodo p)
{
    int min = INT_MAX;  //requiere incluir limits.h
    pnodo t = NULL;
    while (p != NULL)
    {
        if (p->clave < min)
        {
            min = p->clave;
            t = p;
        }
        p = p->proximo;  //recorre la lista.  O(n)
    }
    return (t);
}
