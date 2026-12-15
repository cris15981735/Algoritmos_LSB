/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//revisa que se cumpla largos de negros de subárboles iguales, de cada nodo.
//Retorna -1 si hay error; sino entrega la altura negra, la función black height, bh(x).
int bh(pnodo x)
{
    int nleft, nright;

    if (x == NULL)
        return (1);  //cuenta el descendiente de hoja como negro.

    nleft = bh(x->left);
    nright = bh(x->right);
    //si hay error al retornar de los llamados recursivos
    if (nleft == -1 || nright == -1)
        return (-1);  //propaga el error

    if (nleft != nright)
    {
        printf("Negros del izquierdo=%d difieren de los del derecho=%d, clave=%d\n",
               nleft, nright, x->clave);
        return (-1);
    }
    if (x->color == BLACK)
    {
        nleft++;  //acumula los negros en nleft
    }
    return (nleft);
}
