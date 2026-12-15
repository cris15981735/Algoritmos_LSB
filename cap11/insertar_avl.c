/* Capítulo 11. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Mantiene variable global con el alto del árbol. */
pnodo InsertarAVL(int clave, pnodo t)
{
    key = clave;  //pasa argumento a global.
    t = insertR(t);
    if (flag == 1)
        alto_avl++;
    //si la propagación llega hasta la raíz, aumenta la altura.
    return t;
}

tree insertR(tree t)
{
    if (t == NULL)
    {                      /* Llegó a un punto de inserción */
        t = CreaNodo(key); /* Crea nuevo nodo */
        t->bal = 0;        /* Los dos hijos son nulos */
        flag = 1;          /* Marca necesidad de revisar balances  */
        return t;          /* retorna puntero al insertado */
    }
    else if (t->clave < key)
    {
        //desciende por la derecha
        t->right = insertR(t->right);
        //se pasa por la siguiente línea en la revisión ascendente
        t->bal += flag; /* Incrementa factor de balance */
    }
    else if (t->clave > key)
    {
        //desciende por la izquierda
        t->left = insertR(t->left);
        //se corrige en el ascenso
        t->bal -= flag; /* Decrementa balance */
    }
    else
    { /* (t->k == key) Ya estaba en el árbol */
        Error(1);
        flag = 0;
    }

    if (flag == 0) /* No hay que rebalancear. Sigue el ascenso */
        return t;
    /*El código a continuación es el costo adicional para mantener propiedad AVL  */
    /* Mantiene árbol balanceado avl. Sólo una o dos rotaciones por inserción */
    if (t->bal < -1)
    {
        /* Quedó desbalanceado por la izquierda. Espejos casos c y d.*/
        if (t->left->bal > 0)
            /* Si hijo izquierdo está cargado a la derecha */
            t->left = lrot(t->left);
        t = rrot(t);
        flag = 0; /* El subárbol no aumenta su altura */
    }
    else if (t->bal > 1)
    {
        /* Si quedó desbalanceado por la derecha. Casos c y d.*/
        if (t->right->bal < 0)
            /* Si hijo derecho está cargado a la izquierda Caso d. Fig. 11.16*/
            t->right = rrot(t->right);
        t = lrot(t); /*caso c.*/
        flag = 0;    /* El subárbol no aumenta su altura */
    }
    else if (t->bal == 0) /* La inserción lo balanceo  */
        flag = 0;         /* El subárbol no aumenta su altura. Caso a. Fig. 11.8*/
    else                  /* Quedó desbalanceado con -1 ó +1  Caso b. Fig. 11.9 */
        flag = 1;         /* Propaga ascendentemente la necesidad de rebalancear */
    return t;
}
