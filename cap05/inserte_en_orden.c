/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo inserteenorden(pnodo p, int k)
{
    pnodo p1, p2, p3;
    for (p2 = NULL, p1 = p; p1 != NULL && p1->clave < k; p2 = p1, p1 = p1->proximo)
        ;

    if (p1 != NULL && p1->clave == k)
        return p;  //no acepta claves repetidas
    p3 = (pnodo)malloc(sizeof(nodo));
    if (p3 != NULL)
    {
        p3->clave = k;
        if (p2 == NULL)
        { /* inserta al inicio */
            p3->proximo = p1;
            return p3;
        }
        p3->proximo = p2->proximo;
        p2->proximo = p3;
    }
    return p;
}
