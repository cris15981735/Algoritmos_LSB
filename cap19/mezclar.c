/* Capítulo 19. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void merge(queue *p, pnodo q)
/* Mezcla dos árboles izquierdistas.
   Cualquiera de ellos puede estar formado por un nodo simple */
{
    int d, dizq;
    pnodo t, r;
    r = NULL;  // raíz para la mezcla
    /* Recolecta nodos de ramas derechas en forma descendente */
    while (1)
    {
        if (q == NULL)  //leftist derecho nulo o llego al final
        {
            d = (*p)->dist;
            break;
        }
        else if (*p == NULL)  //leftist izquierdo nulo
        {
            *p = q;  //cambia la raíz
            d = (*p)->dist;
            break;
        }
        else if ((*p)->prioridad < q->prioridad)  //el de menor  prioridad queda abajo
        {
            t = (*p)->right;
            (*p)->right = r;
            r = *p;
            *p = t;
        }
        else
        {
            t = q->right;
            q->right = r;
            r = q;
            q = t;
        }
    }
    /* mantiene el balance. Recuperando la estructura de heap */
    //Al inicio d es la distancia del resto de la rama derecha.
    while (r != NULL)
    {
        if (r->left == NULL)
            dizq = 0;
        else
            dizq = r->left->distancia;
        //dizq es la distancia del nodo izquierdo de r.
        q = r->right;  //desciende por la derecha
        if (dizq < d)
        {
            r->right = r->left;  //rama izquierda más liviana pasa a la derecha
            d = dizq + 1;        // el nodo r tiene la distancia izquierda más la del nodo r.

            r->left = *p;  //los de mayor prioridad los pega por la izquierda
        }
        else
        {
            d = d + 1;  //asciende un nivel en el trayecto
            r->right = *p;
        }
        r->distancia = d;  //actualiza distancia del nodo r
        *p = r;
        r = q;  //desciende un nivel por la derecha
    }
} /* merge */
