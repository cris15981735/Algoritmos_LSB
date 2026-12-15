/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo meld(queue h1, queue h2)
/* mezcla dos skew heaps de arriba hacia abajo. top down */
{
    pnodo temp, y;
    pnodo h;
    if (h1 == NULL)
    {
        h = h2;
    }
    else if (h2 == NULL)
    {
        h = h1;
    }
    else
    {
        if (h1->prioridad > h2->prioridad)
        { /* selecciona menor */
            temp = h1;
            h1 = h2;
            h2 = temp;
        }  //ahora h1 apunta al con prioridad menor
        h = h1;              //inicia h
        y = h1;              // apunta al último agregado
        h1 = y->right;       //desciende por la derecha
        y->right = y->left;  //intercambia
        while (h1 != NULL)
        {
            if (h1->prioridad > h2->prioridad)
            { /* selecciona menor */
                temp = h1;
                h1 = h2;
                h2 = temp;
            }
            y->left = h1;        //lo pega por la izquierda
            y = h1;              // apunta al último agregado
            h1 = y->right;       //desciende
            y->right = y->left;  //intercambia hijos del último agregado
        }
        y->left = h2;  //pega el resto del trayecto
    }
    return h;
} /* meld */
