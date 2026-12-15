/* Capítulo 18. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo dequeue(pnodo *q)
{
    pnodo lb, rb, f, t, dequeue_result;
    dequeue_result = *q;
    lb = (*q)->right;
    rb = (*q)->left;
    if (lb == rb)
    { /* Hay un solo nodo en la pagoda */
        *q = NULL;
    }
    else if (lb == *q)
    { /* no hay descendiente derecho */
        do
        {
            rb = rb->left;
        } while (!(rb->left == *q));
        rb->left = (*q)->left;
        *q = rb;
    }
    else if (rb == *q)
    { /* no hay descendiente izquierdo. especular */
        do
        {
            lb = lb->right;
        } while (!(lb->right == *q));
        lb->right = (*q)->right;
        *q = lb;
    }
    else
    { /* descarte no trivial */
        /* compara hijos izquierdo y derecho, prepara mezcla de sub-pagodas */
        if (lb->prioridad >= rb->prioridad)
        {
            f = lb;
            t = lb->right;
            lb->right = lb;
            lb = t;
        }
        else
        {  //especular
            f = rb;
            t = rb->left;
            rb->left = rb;
            rb = t;
        }

        /* mezcla ramas izquierda y derecha, desde el fondo hasta el tope */
        while ((lb != *q) && (rb != *q))
        {
            if (lb->prioridad >= rb->prioridad)
            {
                t = lb->right;
                lb->right = f->right;
                f->right = lb;
                f = lb;
                lb = t;
            }
            else
            {  //especular
                t = rb->left;
                rb->left = f->left;
                f->left = rb;
                f = rb;
                rb = t;
            }
        }
        /* Coloca lo que quedo de la mezcla en el tope de la cola */
        if (lb == *q)
        {
            t = f->left;
            f->left = rb;
            while (rb->left != *q)
            {
                rb = rb->left;
            }
            rb->left = t;
            *q = rb;
        }
        else
        {  //especular
            t = f->right;
            f->right = lb;
            while (lb->right != *q)
            {
                lb = lb->right;
            }
            lb->right = t;
            *q = lb;
        }
    }
    return dequeue_result;
} /* dequeue */
