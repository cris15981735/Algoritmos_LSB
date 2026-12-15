/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*
** Rotación derecha con padre
**
**       X        rrot(X)   --->        Y
**      / \                            / \
**     Y   C      <---   lrot(Y)      A   X
**    / \                                / \
**   A   B                              B   C
**
**
** Se asume que x o y no son nulos
*/

void rrot(pnodo *raiz, pnodo x)
{
    pnodo y;
    //assert(x!=NULL);
    //assert(x->left!=NULL);

    y = x->left; /* y es el hijo izquierdo de x */
    /* Pega subárbol derecho de y, como subárbol izquierdo de x.*/
    x->left = y->right;

    /* Si B no es nulo, el padre de B ahora es x */
    if (y->right != NULL)
        y->right->padre = x;

    /* Padre de y es el padre de x */
    y->padre = x->padre;

    if (x->padre == NULL)
        *raiz = y; /* Si x es la raíz, la deja apuntando a y */
    /* Si x era descendiente derecho, pega y por la derecha */
    else if (x == x->padre->right)
    {
        x->padre->right = y;
    }
    else
    {
        x->padre->left = y;
    }

    y->right = x; /* Al nodo y le pega x */
    x->padre = y; /* Le pega el padre a x */
}
