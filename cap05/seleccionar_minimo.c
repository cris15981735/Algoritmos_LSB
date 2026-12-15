/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo SeleccionarMinimo(pnodo p)
{
    int min;
    pnodo t;
    if (p == NULL)
        return (NULL);
    else
    {
        min = p->clave;  //Inicia min
        t = p;
        p = p->proximo;
    }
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
