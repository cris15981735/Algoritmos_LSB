/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void check(pnodo p)
{
    int k, tipo;
    if (p != nil)
    {
        check(p->left);
        k = 0;
        if (p->left->nivel == p->nivel)
        {
            tipo = 1;
            k++;
        }  //no se permiten hijos izquierdos horizontales
        if (p->right->right->nivel == p->nivel)
        {
            tipo = 2;
            k++;
        }  //no pueden existir dos rojos adyacentes

        //Se pueden agregar algunos test para verificar la estructura
        //las hojas tienen como descendiente al centinela
        if ((p->nivel == 1) && (p->left != nil))
        {
            tipo = 3;
            k++;
        }
        if ((p->nivel == 1) && (p->right->nivel == 1) && (p->right->right != nil))
        {
            tipo = 4;
            k++;
        }

        //hijo izquierdo debe tener nivel menor que su padre
        if (p->left->nivel >= p->nivel)
        {
            tipo = 5;
            k++;
        }
        //hijo derecho debe tener nivel menor o igual que su padre
        if (p->right->nivel > p->nivel)
        {
            tipo = 6;
            k++;
        }

        //nivel del nieto menor que el del abuelo
        if (p->right->right->nivel >= p->nivel)
        {
            tipo = 7;
            k++;
        }
        //nodo de nivel mayor que uno debe tener dos hijos
        if ((p->nivel > 1) && (p->left == nil))
        {
            tipo = 8;
            k++;
        }
        if ((p->nivel > 1) && (p->right == nil))
        {
            tipo = 9;
            k++;
        }
        //Condiciones en rebalance de la operacion descarte
        if (p->left->nivel < p->nivel - 1)
        {
            tipo = 10;
            k++;
        }
        if (p->right->nivel < p->nivel - 1)
        {
            tipo = 11;
            k++;
        }

        if (k)
        {
            printf("Error=%d  %d \n", tipo, p->clave);
            prtinorder(p);
            putchar('\n');
            prtinorder(tree);
            putchar('\n');
            prtnivel(tree);
            putchar('\n');
        }
        check(p->right);
    }
}
