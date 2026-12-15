/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo dequeue(queue *q)
{
    pnodo mayor, menor, next, newq;
    pnodo minimo = *q; /* selecciona el mínimo */
    if (*q != NULL)
    { /* descarta sólo si el heap no está vacío */
        mayor = (*q)->right;
        menor = (*q)->down;
        if (mayor->prioridad < menor->prioridad)
        {
            mayor = menor; /* intercambia mayor y menor */
            menor = (*q)->right;
        }
        if (mayor == *q)
        { /* la lista apuntada por mayor está vacía. */
            if (menor == *q)
            {
                *q = NULL;
            } /* la cola tenía un solo elemento */
            else
            { /* se busca nueva raíz en lista apuntada por menor.  */
                next = menor;
                while (menor->right != *q)
                    menor = menor->right;
                //menor apunta a la nueva raíz. next pasa a ser el primero de la lista derecha
                menor->right = next;
                *q = menor;
            }
        }
        else
        {                          /* realiza la mezcla de listas derechas apuntadas por mayor y menor */
            newq = mayor;          //inicia raíz para la mezcla con el mayor (bottom)
            newq->right = newq;    //sin lista derecha. Se apunta a sí mismo
            mayor = mayor->right;  //avanza y selecciona el siguiente: next
            if (mayor->prioridad < menor->prioridad)
            {
                next = menor;
                menor = mayor;
            }
            else
            {
                next = mayor;
            }

            //lazo de mezcla: agrega next al nuevo heap.
            while (next != *q)
            {
                mayor = next->right;       //avanza
                next->right = next->down;  //intercambia hijos de next
                next->down = newq->right;  //agrega nodos con prioridades mayores
                newq->right = next;        //enlaza con el padre
                newq = next;               //la nueva raíz absorbe nodo next

                //selecciona siguiente
                if (mayor->prioridad < menor->prioridad)
                {
                    next = menor;
                    menor = mayor;
                }
                else
                {
                    next = mayor;
                }
            }

            /* se agotó lista apuntada por mayor */
            if (menor == *q)
            {
                *q = newq;
            } /* si se agotan ambas, la mezcla termina */
            else
            { /* busca la nueva raíz en la lista menor */
                next = menor;
                while (menor->right != *q)
                    menor = menor->right;
                //menor apunta a la nueva raíz
                menor->right = newq->right;  //le pega lista descendente
                newq->right = next;          //pega el resto de los nodos que no participaron en la mezcla
                *q = menor;
            }
        }
    }
    return minimo;
} /* dequeue */
