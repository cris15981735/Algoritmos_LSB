/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo insertar(pnodo *tree, pnodo nuevo)
{
    pnodo y = NULL;
    pnodo x = *tree;
    if (nuevo == NULL)
    {
        Error(1, 0);
        return (NULL);
    }  //malloc no pudo crear nodo

    //Busca posición para insertar.
    while (x != NULL)
    {
        y = x;
        if (nuevo->clave < x->clave)
            x = x->left;
        else if (nuevo->clave > x->clave)
            x = x->right;
        else
        {
            Error(2, nuevo->clave);
            return (NULL);
        }  //clave duplicada
    }
    //y apunta al padre del lugar de inserción.

    nuevo->padre = y;
    if (y == NULL)
    {
        *tree = nuevo;
        nuevo->color = BLACK;
        return (nuevo);
    }
    else if (nuevo->clave < y->clave)
        y->left = nuevo;
    else
        y->right = nuevo;

    /*Código adicional para preservar las propiedades de árbol coloreado*/
    x = nuevo;
    while ((x->padre != NULL) && (x->padre->color == RED))  //doble rojo
    {
        if (x->padre == x->padre->padre->left)  //como la raíz es negra, existe el abuelo de x
        //si x es descendiente izquierdo del abuelo.
        {
            y = x->padre->padre->right;  // y apunta al tío

            if ((y != NULL) && (y->color == RED))  // solo recoloración.
            {
                x->padre->color = BLACK;
                y->color = BLACK;              //pinta NEGRO al tío y al padre
                x->padre->padre->color = RED;  //el abuelo que era negro, cambia de color
                x = x->padre->padre;           //debe seguir revisando ascendentemente
            }
            else  //Debe reestructurarse mediante rotaciones. Si y es nulo o y apunta a negro.
            {
                if (x == x->padre->right)
                {
                    x = x->padre;
                    lrot(tree, x);
                }
                x->padre->color = BLACK;
                x->padre->padre->color = RED;
                rrot(tree, x->padre->padre);
            }
        }

        else  //Código especular. Si x es descendiente derecho del abuelo.
        {
            y = x->padre->padre->left;             // y apunta al tío
            if ((y != NULL) && (y->color == RED))  // solo recoloración.
            {
                x->padre->color = BLACK;
                y->color = BLACK;              //pinta al tío
                x->padre->padre->color = RED;  //el abuelo que era negro, cambia de color
                x = x->padre->padre;           //debe seguir revisando
            }
            else  //Debe reestructurarse mediante rotaciones
            {
                if (x == x->padre->left)
                {
                    x = x->padre;
                    rrot(tree, x);
                }
                x->padre->color = BLACK;
                x->padre->padre->color = RED;
                lrot(tree, x->padre->padre);
            }
        }
    }
    (*tree)->color = BLACK;  //pinta la raíz  negra
    return (nuevo);
}
