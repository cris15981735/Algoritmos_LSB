/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo BinomialHeapMerge(pnodo H1, pnodo H2)
{
    nodo h;
    pnodo t = &h;
    while (H1 != NULL && H2 != NULL)
    {
        if (H1->grado < H2->grado)
        {
            t->hermano = H1;
            H1 = H1->hermano;
        }
        else
        {
            t->hermano = H2;
            H2 = H2->hermano;
        }
        t = t->hermano;
    }
    if (H1 == NULL)
        t->hermano = H2;
    else if (H2 == NULL)
        t->hermano = H1;
    else
        t->hermano = NULL;
    return ((&h)->hermano);  //retorna puntero a la mezcla.
}
