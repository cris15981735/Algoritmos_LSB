/* Capítulo 11. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo DescartarAVL(int clave, pnodo t)
{
    key = clave;
    t = deleteR(t);
    if (flag == 1)
        alto_avl--;
    return t;
}

pnodo deleteR(pnodo t)
{
    pnodo p;
    if (t == NULL)
    { /* No encontró nodo a descartar */
        Error(0);
        flag = 0;
    }
    else if (t->clave < key)
    {
        //Comienza el descenso por la derecha
        t->right = deleteR(t->right);
        //aquí se llega en el retorno ascendente.
        t->bal -= flag; /* Se descartó por la derecha. Disminuye factor */
        //Se retorna después de la revisión de los factores
    }
    else if (t->clave > key)
    {
        //Desciende por la izquierda
        t->left = deleteR(t->left);
        //o se llega por esta vía si se descartó por la izquierda.
        t->bal += flag; /* se descartó por la izq. Aumenta factor de balance */
    }
    else
    { /* (t->clave == key) */
        /* Encontró el nodo a descartar */
        if (t->left == NULL)
        { /*Si hay hijo derecho debe ser hoja, por ser AVL */
            p = t;
            t = t->right;
            free(p);
            flag = 1; /* Debe seguir revisando factores de balance */
            return t; /* ascendentemente */
        }
        else if (t->right == NULL)
        { /*Si hay hijo izquierdo debe ser hoja */
            p = t;
            t = t->left;
            free(p);
            flag = 1; /* Asciende revisando factores de balance */
            return t; /* Corrigiendo */
        }
        else
        { /* Tiene dos hijos */
            if (t->bal < 0)
            {
                /* Si cargado a la izquierda, elimina mayor descendiente hijo izq */
                p = t->left;
                while (p->right != NULL)
                    p = p->right;
                t->clave = p->clave;
                key = p->clave;  //busca hoja a eliminar
                t->left = deleteR(t->left);
                t->bal += flag; /* incrementa factor de balance  */
            }
            else
            {
                /* Si cargado a la derecha, elimina menor descendiente hijo der */
                p = t->right;
                while (p->left != NULL)
                    p = p->left;
                t->clave = p->clave;
                key = p->clave;
                t->right = deleteR(t->right);
                t->bal -= flag; /* decrementa balance */
            }
        }
    }

    /* Mantiene árbol balanceado avl. Sólo una o dos rotaciones por descarte */
    if (flag == 0) /* No hay que rebalancear. Sigue el ascenso, sin rebalancear */
        return t;
    /* Hay que revisar factores de balance en el ascenso*/
    if (t->bal < -1)
    {
        /* Si quedó desbalanceado por la izquierda y dejó de ser AVL */
        if (t->left->bal > 0)
        { /*espejos casos c, d y e */
            /* Si el hijo izquierdo está cargado a la derecha */
            t->left = lrot(t->left);
            flag = 1; /*Continuar revisando factores */
        }
        else if (t->left->bal == 0)
            flag = 0; /*No debe seguir el rebalance  */
        else
            flag = 1; /* Debe seguir revisando factores de balance */
        t = rrot(t);
    }
    else if (t->bal > 1)
    {
        /* Si quedó desbalaceado por la derecha */
        if (t->right->bal < 0)
        {
            /* Si hijo derecho está cargado a la izquierda */
            t->right = rrot(t->right);
            flag = 1;  //debe seguir revisando. Caso d.
        }
        else if (t->right->bal == 0)
            flag = 0; /* No debe seguir el rebalance. Caso c.  */
        else          //positivo
            flag = 1; /* Debe seguir revisando factores de balance. Caso e. */
        t = lrot(t);
    }
    else if (t->bal == 0) /* Si estaba en +1 ó -1 y queda en cero */
        flag = 1;         /* Debe seguir corrigiendo. Caso b.*/
    else                  /* Si estaba en cero y queda en -1 ó +1  */
        flag = 0;         /* No debe seguir rebalanceando. Caso a.*/
    return t;
}
