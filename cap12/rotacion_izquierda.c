/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*
** Rotación izquierda con padre
**
**       X        lrot(X)   --->        Y
**      / \                            / \
**     A   Y      <---   rrot(Y)      X   C
**        / \                        / \
**       B   C                      A   B
** Se asume que x o y no son nulos
*/
void lrot(pnodo *raiz, pnodo x)
{
    pnodo y;
    //assert(x!=NULL);
    //assert(x->right!=NULL);

    y = x->right; /* y es el hijo derecho de x */
    /* Pega subárbol izquierdo de y, como subárbol derecho de x.*/
    x->right = y->left;

    /* Si B no es nulo, el padre de B ahora es x */
    if (y->left != NULL)
        y->left->padre = x;

    /* Padre de y es el padre de x */
    y->padre = x->padre;

    if (x->padre == NULL)
        *raiz = y; /* Si x es la raíz, la deja apuntando a y */
    /* Si x era descendiente izquierdo, pega y por la izquierda */
    else if (x == x->padre->left)
    {
        x->padre->left = y;
    }
    else
    {
        x->padre->right = y;
    }  //sino por la derecha

    y->left = x;  /* Al nodo y le pega x */
    x->padre = y; /* Le pega el padre a x */
}
