/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define RED 0
#define BLACK 1
pnodo CreaNodo(int valor)
{
    pnodo t = (pnodo)malloc(sizeof(nodo));
    if (t != NULL)
    {
        t->color = RED;
        t->clave = valor;
        t->left = NULL;
        t->right = NULL;
        t->padre = NULL;
    }
    return t;
}
