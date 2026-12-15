/* Capítulo 18. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo merge(pnodo a, pnodo b)
{
    pnodo la, lb, rn, temp;
    if (a == NULL)
        return (b);
    else if (b == NULL)
        return (a);
    else
    {
        la = a->right;    //En pagoda a, la apunta al mayor de lista descendente derecha
        a->right = NULL;  // marca fin de lista derecha
        lb = b->left;     //En pagoda b, lb apunta al mayor de lista descendente izquierda
        b->left = NULL;   // marca fin de lista izquierda
        rn = NULL;        //forma nueva pagoda con raíz rn
        /*** Merging loop ***/
        while (la != NULL && lb != NULL)
            if (la->prioridad > lb->prioridad)  //mantiene el de menor prioridad en la raíz
            {
                temp = la->right;  //colocando en la nueva pagoda primero el mayor de ambas listas.
                if (rn == NULL)
                    la->right = la;  // pagoda con un elemento. Padre de sí mismo
                else
                {
                    la->right = rn->right;  //apunta al mayor de lista derecha
                    rn->right = la;         //cierra lista circular
                };
                rn = la;    //apunta al menor
                la = temp;  //avanza por la derecha
            }
            else  //especular
            {
                temp = lb->left;
                if (rn == NULL)
                    lb->left = lb;
                else
                {
                    lb->left = rn->left;
                    rn->left = lb;
                };
                rn = lb;
                lb = temp;
            };
        /*** Si se termina una de las listas circulares, se agrega el resto de la otra ***/
        if (lb == NULL)
        {
            a->right = rn->right;
            rn->right = la;
            return (a);
        }
        else  //la==NULL  especular
        {
            b->left = rn->left;
            rn->left = lb;
            return (b);
        }
    }
}
