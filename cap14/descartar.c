/* Capítulo 14. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int Descartar(pnodo *praiz, int valor)
{
    pnodo t = *praiz;  //se pasa la raíz por referencia, para modificarla si el árbol queda vacío.
    nodo centinela;
    pnodo p = &centinela;  //mantiene un puntero al padre del que será descartado
    p->ndes = HIJO;
    p->left = NULL;
    p->right = t;  //inicia centinela

    if (t == NULL)
        return (0);  //no puede descartar en árbol vacío

    for (;;)
    {
        if (t->clave > valor)
        {
            if (t->left == NULL)
                return (0);
            else
            {
                p = t;
                t = t->left;
            }
            //porlado=left;
        }
        else if (t->clave < valor)
        {
            if (t->ndes == HIJO)
            {
                p = t;
                t = t->right;
            }
            else
                return (0);
            //porlado=right;
        }
        else
            break;  //lo encontró
    }
    /*Al salir del for  p apunta al padre de t */
    /*  t apunta al nodo que será descartado  */

    if (t->left == NULL)
    {
        if (t->ndes == HIJO)  //caso a) un hijo
        {
            if (t == p->right)
                p->right = t->right;
            else
                p->left = t->right;
        }
        else  //caso b)  hoja
        {
            if (t == p->right)
            {
                p->right = t->right;
                p->ndes = HEBRA;
            }
            else
                p->left = t->left;
        }
    }
    else
    {
        pnodo l = t->left;           //variable local al bloque para hijo izquierdo de t.
        if (t->left->ndes == HEBRA)  //caso c) dos hijos  o hijo izquierdo y hebra derecha
        {
            l->right = t->right;
            l->ndes = t->ndes;
            if (t == p->right)
                p->right = l;
            else
                p->left = l;
        }
        else  //caso d)  dos hijos o hijo izquierdo y hebra derecha
        {
            pnodo a;  //variable local al bloque para el antecesor de t
            for (;;)
            {
                a = l->right;
                if (a->ndes == HEBRA)
                    break;
                l = a;
            }
            if (a->left != NULL)
                l->right = a->left;
            else
            {
                l->right = a;
                l->ndes = HEBRA;
            }
            a->left = t->left;
            a->right = t->right;
            a->ndes = t->ndes;
            if (t == p->right)
                p->right = a;
            else
                p->left = a;
        }
    }
    if (t == *praiz)
        *praiz = p->right;  //cambio de raíz
    free(t);
    return (1);  //descarte exitoso
}
