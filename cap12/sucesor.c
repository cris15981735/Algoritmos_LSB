/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo sucesor(pnodo x)
{
    pnodo y;
    if (x->right != NULL)
    {
        /* Si hay subárbol derecho desciende por la izquierda en éste,
** hasta encontrar nodo sin descendiente izquierdo.
*/
        for (y = x->right; y->left != NULL; y = y->left)
            ;
    }
    else
    {
        /* Ascender hasta encontrar nodo que esté a la izquierda de su padre
** ( o la raíz) entonces retornar el padre.
*/
        for (y = x->padre; y != NULL && x == y->right; x = y, y = y->padre)
            ;
    }
    return (y);
}
