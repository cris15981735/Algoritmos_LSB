/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int RevisaPropiedades(pnodo x)
{
    int bhl = 1, bhr = 1;
    if (x == NULL)
    {
        printf("Árbol vacío\n");
        return (1);
    }
    if (x->left == NULL && x->right == NULL)
    {
        if (x->color != BLACK)
            printf("Raíz no es negra\n");
        return (1);
    }
    if (x->left != NULL && x->right == NULL)
        if (x->color != BLACK && x->left->color != RED)
        {
            printf("Nodo con solo hijo izquierdo no es negro ni tiene hijo rojo\n");
            return (1);
        }
    if (x->right != NULL && x->left == NULL)
        if (x->color != BLACK && x->right->color != RED)
        {
            printf("Nodo con solo hijo derecho no es negro ni tiene hijo rojo\n");
            return (1);
        }
    if (x->color == RED)
    {  //revisar
        if (x->left->color != BLACK && x->right->color != BLACK)
        {
            printf("Rojo con dos hijos que no son negros, x=%d\n", x->clave);
            return (1);
        }
    }

    if (x->left != NULL)
    {
        if (x->left->padre != x)
        {
            printf("Hijo izquierdo de x no apunta al padre, x=%d", x->clave);
            return (1);
        }
        bhl = bh(x->left);
        if (bhl == -1)
        {
            printf("Subárbol izquierdo no es coloreado\n");
            return (1);
        }
    }

    if (x->right != NULL)
    {
        if (x->right->padre != x)
        {
            printf("Hijo derecho de x no apunta al padre, x=%d", x->clave);
            return (1);
        }
        bhr = bh(x->right);
        if (bhr == -1)
        {
            printf("Subárbol derecho no es coloreado\n");
            return (1);
        }
    }
    if (bhl != bhr)
    {
        printf("Arbol no es coloreado. l=%d r=%d\n", bhl, bhr);
        return (1);
    }
    return (0);  //si cumple propiedades.
}
