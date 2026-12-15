/* Capítulo 16. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define raiz 2
#define izq 1
#define der 0
#define AjustaPadre(p)    \
    if (dir == der)       \
        pp->right = (p);  \
    else if (dir == izq)  \
        pp->left = (p);   \
    else if (dir == raiz) \
        *t = (p);

void descartar(data x, arbol *t)
{
    pnodo p = *t, pp, temp;
    int dir = raiz;
    if (p != nil)
    {
        while (p != nil && p->clave != x)  //buscar con padre y dirección de descenso.
        {
            pp = p;
            if (p->clave > x)
            {
                dir = izq;
                p = p->left;
            }
            else
            {
                dir = der;
                p = p->right;
            }
        }
        if (p != nil && p->clave == x)                 //lo encontró
        {                                              //printf(" %d-> %d", pp->clave, p->clave); putchar('\n');
            while (p->left != nil || p->right != nil)  //no haya llegado a una hoja
            {
                if (p->left->prioridad < p->right->prioridad)
                {
                    rrotm(p);  //p=rrot(p);
                    AjustaPadre(p);
                    pp = p;  //nuevo padre
                    dir = der;
                    p = p->right;  //desciende por la derecha
                }
                else  //especular
                {
                    lrotm(p);  //p=lrot(p);
                    AjustaPadre(p);
                    pp = p;  //nuevo padre
                    dir = izq;
                    p = p->left;  //desciende por la izquierda
                }
            }
            //p es hoja
            AjustaPadre(nil);
            free(p);  //se puede retornar p, y liberar fuera de la operación descarte.
        }
        //si no lo encontró no hace nada
    }
    //si árbol vacío no hace nada
}
