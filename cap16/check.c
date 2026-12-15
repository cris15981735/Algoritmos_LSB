/* Capítulo 16. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void check(pnodo p)
{
    int k, tipo;
    if (p != nil)
    {
        check(p->left);
        k = 0;
        //Hay error si prioridad del padre mayor o igual que la del hijo izq
        if (p->left->prioridad < p->prioridad)
        {
            tipo = 1;
            k++;
        }
        if (p->left->prioridad == p->prioridad)
        {
            tipo = 2;
            k++;
        }  //warning
        //Hay error si prioridad del padre mayor que la del hijo der
        if (p->right->prioridad < p->prioridad)
        {
            tipo = 3;
            k++;
        }
        if (p->right->prioridad == p->prioridad)
        {
            tipo = 4;
            k++;
        }  //warning

        //Se pueden agregar algunos test para verificar la estructura de árbol de búsqueda
        //hijo izquierdo debe tener clave menor que su padre
        if (p->left != nil)
            if (p->left->clave >= p->clave)
            {
                tipo = 5;
                k++;
            }
        //hijo derecho debe tener clave mayor que su padre
        if (p->right != nil)
            if (p->right->clave <= p->clave)
            {
                tipo = 6;
                k++;
            }

        if (k)
        {
            if (tipo == 2 || tipo == 4)
                printf("Warning=%d  %d \n", tipo, p->clave);
            else
                printf("Error=%d  %d \n", tipo, p->clave);
            // prtprioridades(tree); putchar('\n');
        }
        check(p->right);
    }
}
void prtprioridades(pnodo p)  //Imprime en orden las claves y sus prioridades.
{
    if (p != nil)
    {
        prtnivel(p->left);
        printf("%d,%u ", p->clave, p->prioridad);
        prtnivel(p->right);
    }
}
