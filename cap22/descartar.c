/* Capítulo 22. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo dequeue(queue *q)
{
    pnodo lp /* puntero a lista de pares */;
    pnodo next /* puntero al siguiente heap de la lista */;
    pnodo ha, hb /* punteros a heaps adyacentes de la lista */;

    pnodo minimo = *q;  //selecciona el mínimo
    if (*q != NULL)
    { /* sólo si la cola no está vacía */
        next = (*q)->down;
        lp = NULL;
        while (next != NULL)
        { /* forma lista con los elementos menores de los pares */
            ha = next;
            next = ha->left;
            if (next != NULL)
            {
                hb = next;
                next = hb->left;
                /* enlaza heap ha con heap hb */
                if (ha->prioridad < hb->prioridad)
                {
                    hb->left = ha->down;
                    ha->down = hb;
                    ha->left = lp;
                    lp = ha;
                }
                else
                {
                    ha->left = hb->down;
                    hb->down = ha;
                    hb->left = lp;
                    lp = hb;
                }
            }
            else
            { /* coloca el último hijo de la raíz al inicio de la lista */
                ha->left = lp;
                lp = ha;
            }
        }
        /* selecciona el mínimo, para fijar la nueva raíz */
        ha = lp;
        if (ha != NULL)
        {
            next = ha->left;
            while (next != NULL)
            { /* enlaza nodos de la lista de hijos formando un heap */
                hb = next;
                next = hb->left;
                if (ha->prioridad < hb->prioridad)
                {
                    hb->left = ha->down;
                    ha->down = hb;
                }
                else
                {
                    ha->left = hb->down;
                    hb->down = ha;
                    ha = hb;
                }
            }
        }
        *q = ha;  //nueva raíz
    }
    return (minimo);
} /* dequeue */
