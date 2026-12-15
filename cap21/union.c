/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo BinomialHeapUnion(pnodo H1, pnodo H2)
{
    pnodo H = NULL, prevx, nextx, x;
    H = BinomialHeapMerge(H1, H2);
    if (H == NULL)
        return H;
    prevx = NULL;
    x = H;
    nextx = x->hermano;
    while (nextx != NULL)
    {  //Si grado de x y siguiente son diferentes o tres de grados iguales
        if (x->grado != nextx->grado ||
            ((nextx->hermano != NULL) && (nextx->hermano->grado == x->grado)))
        {
            prevx = x;  // Casos 1 y  2. Avanza sin enlazar árboles.
            x = nextx;
        }
        //Entra al else: Si grados de x y siguiente son iguales
        //y no hay tres nodos de iguales grados adyacentes.
        else if (x->prioridad <= nextx->prioridad)  // Caso 3
        {
            x->hermano = nextx->hermano;  //Liga lista y deja
            BinomialLink(nextx, x);       //x como raíz
        }
        else
        {
            if (prevx == NULL)
                H = nextx;  // Caso 4
            else
                prevx->hermano = nextx;  //Liga lista y deja a
            BinomialLink(x, nextx);      //nextx en la raíz
            x = nextx;                   //actualiza el nodo denominado actual
        }
        nextx = x->hermano;  //avanza al siguiente
    }
    return H;
}
