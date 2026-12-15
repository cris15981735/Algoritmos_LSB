/* Capítulo 11. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Rotación Izquierda
 *
 *        A                 B
 *       / \               / \
 *      a   B     ==>     A   c
 *         / \           / \
 *        b   c         a   b
 * Sólo cambian los factores de balance de los nodos A y B
 * Los factores de balance de los sub-árboles no cambian.
 */
static pnodo lrot(pnodo t)
{
    pnodo temp;
    int x, y;
    temp = t;
    t = t->right;
    temp->right = t->left;
    t->left = temp;
    //Recalcula factores de balance de los dos nodos
    x = temp->bal;  // oldbal(A)
    y = t->bal;     // oldbal(B)
    temp->bal = x - 1 - max(y, 0);
    t->bal = min(x - 2 + min(y, 0), y - 1);
    return t;
}
