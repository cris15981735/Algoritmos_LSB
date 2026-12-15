/* Capítulo 16. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int espina = 0;
int espinas(pnodo t)
{
    int n = 0;
    pnodo p;
    if (t != NULL)
        if (t != nil)
        {
            p = t->left;  //cuenta descendientes de t en espina izquierda
            while (p != nil)
            {
                n++;
                p = p->left;
            }
            p = t->right;  //cuenta descendientes de t en espina derecha
            while (p != nil)
            {
                n++;
                p = p->right;
            }
        }
    return n;
}
