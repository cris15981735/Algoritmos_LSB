/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo descartar(data x, pnodo t)
{
    register pnodo p;
    int tnivel;
    //register pnodo temp;
    if (t != nil)
    { /* 1: Desciende hasta el centinela, manteniendo punteros last y deleted. */
        ok = 0;
        last = t;  //last y deleted no son automáticas. Son globales.
        if (x < t->clave)
            t->left = descartar(x, t->left);
        else
        {
            deleted = t;
            t->right = descartar(x, t->right);
        }
        /* 2: Al llegar al centinela, last apunta a la hoja sucesora */
        /* deleted apunta al que será descartado, si lo encontró. */
        if (t == last && (deleted != nil) && (x == deleted->clave))
        {
            deleted->clave = last->clave;  //reemplaza clave del sucesor
            deleted = nil;
            t = nil;     //t = t->right;
            free(last);  //libera hoja
            ok = 1;
        }
        /* 3: Luego del descarte, las invocaciones recursivas continúan aquí.*/
        /*    Se revisan los nodos por los cuales se descendió               */
        /*    Inicialmente, t apunta al padre del que se descartó            */
        else if (ok && ((t->left->nivel < t->nivel - 1) || (t->right->nivel < t->nivel - 1)))
        {  //printf ("%d, %d \n", t->clave,t->nivel);//muestra ruta en ascenso
            tnivel = t->nivel;
            t->nivel = t->nivel - 1;  //se desciende el nivel
            //también si tenía horizontal derecho
            if (t->right->nivel > t->nivel)
                t->right->nivel = t->nivel;

            if (t->left->nivel == t->nivel)
                t = rrot(t);  //rrotm(t);
            // si queda un horizontal izquierdo
            p = t->right;
            if (p->left->nivel == p->nivel)
                p = rrot(p);  //rrotm(p);
            // si queda un horizontal izquierdo del hermano derecho
            p = p->right;
            if (p->left->nivel == p->nivel)
                p = rrot(p);  //rrotm(p);
            // si queda un horizontal izquierdo del nieto

            //si se tiene el peor caso se requieren dos split
            if (t->right->right->nivel == t->nivel)
                t = lrot(t);  //lrotm(t);
            p = t->right;
            if (p->right->right->nivel == p->nivel)
                p = lrot(p);  //lrotm(p);
            if (tnivel == t->nivel)
                ok = 0;
        }
    }
    return (t);
}
