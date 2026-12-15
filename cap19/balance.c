/* Capítulo 19. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Al inicio d es la distancia del resto de la rama derecha.
while (r != NULL)
{
    if (r->left == NULL)
        dizq = 0;
    else
        dizq = r->left->dist;
    //dizq es largo de trayecto izquierdo.
    q = r->right;  //desciende por la derecha
    if (dizq < d)
    {
        r->right = r->left;  //rama izquierda más liviana pasa a la derecha
        d = dizq + 1;        // el nodo r tiene la distancia izquierda más la del nodo r.
        r->left = a;         //los de mayor prioridad los pega por la izquierda
    }
    else
    {
        d = d + 1;  //se incrementa distancia de la nueva raíz
        r->right = a;
    }
    r->distancia = d;  //actualiza distancia del nodo r
    a = r;
    r = q;  //desciende un nivel por la derecha
}
