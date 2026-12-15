/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo inserteenordenHeader(pnodo p, int k)
{
    nodo header;
    pnodo p1, p2;

    header.proximo = p;

    for (p2 = &header; p != NULL && p->clave < k; p2 = p, p = p->proximo)
        ;
    if (p == NULL || p->clave != k)
    {
        p1 = (pnodo)malloc(sizeof(nodo));
        if (p1 != NULL)
        {
            p1->clave = k;
            p1->proximo = p;
            p2->proximo = p1;
        }
    }
    return header.proximo;
}
