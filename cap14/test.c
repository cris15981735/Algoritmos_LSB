/* Capítulo 14. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//retorna 1 si es rtbst
int testrtbst(pnodo t)
{
    int l = 1, r = 1;
    //Si arbol está vacío, es rtbst
    if (t == NULL)
        return 1;
    //test subarbol izq
    if (t->left != NULL)
    {
        if (t->clave > t->left->clave)
            l = testrtbst(t->left);
        else
            l = 0;
    }

    //test subarbol der
    if (t->ndes == HIJO)
    {
        if (t->right != NULL)
        {
            if (t->clave < t->right->clave)
                r = testrtbst(t->right);
            else
                r = 0;
        }
        else
            r = 0;  //no puede haber hijo con puntero derecho nulo
    }
    else
    //es hebra
    {
        if (t->right != NULL)
        {
            if (sucesor(t) == t->right)
                ;  //debe ser el sucesor de t
            else
                r = 0;
        }
        else if (sucesor(t) == NULL)
            ;  //debe ser el máximo
        else
            return (0);
    }
    if ((l + r) == 2)
        return (1);
    else
        return (0);
}
