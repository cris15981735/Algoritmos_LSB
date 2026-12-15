/* Capítulo 18. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo descartar(pnodo pq)
{
    pnodo le, ri;
    if (pq == NULL)
    {
        printf("Error: Descarte en pagoda vacía.\n");
        return (NULL);
    }
    else
    { /*** Encuentra le descendiente izquierdo de pq ***/
        if (pq->left == pq)
            le = NULL;
        else
        {
            le = pq->left;
            while (le->left != pq)
                le = le->left;
            le->left = pq->left;
        };
        /*** Encuentra ri descendiente derecho de pq ***/
        if (pq->right == pq)
            ri = NULL;
        else
        {
            ri = pq->right;
            while (ri->right != pq)
                ri = ri->right;
            ri->right = pq->right;
        };
        /*** mezcla pagodas ***/
        //Debería usarse el elemento obtenido.
        printf("%d ", pq->prioridad);  //Modo debug: el que se saca se imprime
        free(pq);
        return (merge(ri, le));
    }
}
