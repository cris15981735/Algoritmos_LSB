/* Capítulo 11. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Rotación derecha
 *
 *          A               B
 *         / \             / \
 *        B   c    ==>    a   A
 *       / \                 / \
 *      a   b               b   c
 *
 */
static pnodo rrot(pnodo t)
{
    tree temp = t;
    int x, y;

    t = t->left;
    temp->left = t->right;
    t->right = temp;
    x = temp->bal;
    y = t->bal;
    /* x=c-1-a ó x=c-1-b.   y = b-a
     * nA = c-b. nB =c+1-a ó nB=b+1-a
     * nA= x+1-y o nA=x+1-0
     * nA = x+1-min(y,0)
     * nB = max(b,c)+1-a => max(b-a+1,c-a+1)
     * => max(y+1,x+2+max(y,0))
     */
    temp->bal = x + 1 - min(y, 0);
    t->bal = max(x + 2 + max(y, 0), y + 1);
    return t;
}
