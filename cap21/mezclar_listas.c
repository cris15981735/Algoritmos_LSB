/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo BinomialHeapMerge(pnodo H1, pnodo H2)
{
    pnodo H = NULL, t;
    if (H1 == NULL)
        return H2;
    else if (H2 == NULL)
        return H1;
    else
    {
        if (H1->grado < H2->grado)
        {
            H = H1;
            H1 = H1->hermano;
        }  //Inicio lista
        else
        {
            H = H2;
            H2 = H2->hermano;
        }
        t = H;
        while (H1 != NULL && H2 != NULL)  //se pasan en orden ascendente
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
        if (H1 != NULL)
            t->hermano = H1;  //copia el resto de la lista que no se agotó
        else
            t->hermano = H2;
        return (H);
    }
}
