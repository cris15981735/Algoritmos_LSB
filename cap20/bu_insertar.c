/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void insert(pnodo n, queue *q)
{
    pnodo t, y, z;
    if (*q == NULL)
    {
        *q = n;
    }
    else if (n->prioridad <= (*q)->prioridad)  //inserción en lista descendente. Figura 20.12
    {
        n->down = (*q)->right;
        *q = (*q)->right = n;
    }                                                 //n es el menor nodo de trayecto mayor
    else if (n->prioridad >= (*q)->right->prioridad)  //inserción en el tope. Figura 20.11.
    {
        n->right = (*q)->right;
        (*q)->right = n;
    }  //n es la nueva raíz
    else
    {
        y = z = (*q)->right;
        //Al inicio ambos punteros auxiliares apuntan al primero de la lista derecha
        while (n->prioridad < y->right->prioridad)
        {
            y = y->right;  //avanza en la lista descendente.
            t = z;
            z = y->down;
            y->down = t;  // swap(z, y->down)
        }
        n->right = y->right;
        n->down = z;                 //enlaza lista ascendente y descendente.
        y->right = (*q)->right = n;  //cambia inicio lista y encadena el nuevo nodo
    }
}
