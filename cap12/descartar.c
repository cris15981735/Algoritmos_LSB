/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Descarta nodo z, liberando el espacio*/
//z no debe ser NULL
void descarta(pnodo *rootp, pnodo z)
{
    nodo externo;
    int centinela = 0;
    pnodo x, y;
    if (z == NULL)
        Error(3, 0);
    if (z->left == NULL || z->right == NULL)
        y = z;  //un hijo u hoja
    else
        y = sucesor(z);

    //Si hay hijo rojo, lo pega; si es hoja: y->right es nulo, y también x.
    if (y->left != NULL)
        x = y->left;
    else
        x = y->right;

    if (y->color == BLACK)
    {  //y es negro.
        if (x == NULL)
        {
            centinela = 1;
            x = &externo;
            x->color = BLACK;
        }
        //y es hoja; x es nodo externo.
        x->padre = y->padre;  //si y tiene hijo rojo, o si y es hoja
    }

    if (y->padre == NULL)
    {
        if (centinela)
            *rootp = NULL;
        else
            *rootp = x;
    }
    else if (y == y->padre->left)
        y->padre->left = x;
    else
        y->padre->right = x;

    if (y != z)
    {
        z->clave = y->clave;
    }

    if (y->color == BLACK)
        delete_fix(rootp, x, centinela);

    free(y);
}

/* Reestablece propiedades árbol coloreado luego de un descarte */
void delete_fix(pnodo *rootp, pnodo x, int esexterno)
{
    pnodo w;

    while (x != *rootp && x->color == BLACK)
    {
        if (x == x->padre->left)  //x es descendiente izquierdo
        {
            w = x->padre->right;  //w es el hermano
            if (w->color == RED)
            {
                w->color = BLACK;
                x->padre->color = RED;
                lrot(rootp, x->padre);
                w = x->padre->right;
            }
            //ahora el hermano es negro.
            if ((w->left == NULL || w->left->color == BLACK)
                //nodo externo o interno
                && (w->right == NULL || w->right->color == BLACK))
            {
                w->color = RED;  //ambos sobrinos negros
                if (esexterno)
                {
                    x->padre->left = NULL;
                    esexterno = 0;
                }
                x = x->padre;  //cambia x. Asciende un nivel y sigue balanceando.
            }
            else
            {  //uno o ambos sobrinos son rojos
                if (w->right == NULL || w->right->color == BLACK)
                //externo o interno
                {  //sobrino derecho negro
                    w->left->color = BLACK;
                    w->color = RED;
                    rrot(rootp, w);
                    w = x->padre->right;
                }
                //ahora el sobrino derecho es rojo
                w->color = x->padre->color;
                x->padre->color = BLACK;
                w->right->color = BLACK;
                lrot(rootp, x->padre);
                if (esexterno)
                {
                    x->padre->left = NULL;
                    esexterno = 0;
                }
                x = *rootp;  //lleva x a la raiz, se sale del lazo
            }
        }
        else  //código especular del if
        {     //x es descendiente derecho.
            w = x->padre->left;
            if (w->color == RED)
            {
                w->color = BLACK;
                x->padre->color = RED;
                rrot(rootp, x->padre);
                w = x->padre->left;
            }

            if ((w->right == NULL || w->right->color == BLACK) && (w->left == NULL || w->left->color == BLACK))
            {
                w->color = RED;
                if (esexterno)
                {
                    x->padre->right = NULL;
                    esexterno = 0;
                }
                x = x->padre;
            }
            else
            {
                if (w->left == NULL || w->left->color == BLACK)
                {
                    w->right->color = BLACK;
                    w->color = RED;
                    lrot(rootp, w);
                    w = x->padre->left;
                }

                w->color = x->padre->color;
                x->padre->color = BLACK;
                w->left->color = BLACK;
                rrot(rootp, x->padre);
                if (esexterno)
                {
                    x->padre->right = NULL;
                    esexterno = 0;
                }
                x = *rootp;
            }
        }
    }
    //Al salir del while: x es la raíz o es rojo.   Si es la raíz la pinta negra.
    x->color = BLACK;  //corrige caso con un solo hijo rojo
}
