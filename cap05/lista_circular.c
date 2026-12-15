/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Insertar(int valor)
{
    pnodo pn = NULL;
    if ((pn = (pnodo)malloc(sizeof(nodo))) == NULL)
        return NULL;
    pn->clave = valor;
    if (listac == NULL)
    {
        pn->proximo = pn;
    }
    else
    {
        pn->proximo = listac->proximo;
        listac->proximo = pn;
    }
    listac = pn;
    return (pn);
}
