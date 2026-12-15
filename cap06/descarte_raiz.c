/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Descarte_Raiz(pnodo t)
{
    pnodo *p = NULL, temp;
    if (rand() % 2)
    { /*Existen dos soluciones  */
        /* Busca mayor descendiente del subárbol izquierdo */
        p = &(t->left);
        while ((*p)->right != NULL)
            p = &((*p)->right);
    }
    else
    {
        /* o Busca menor descendiente del subárbol derecho */
        p = &(t->right);
        while ((*p)->left != NULL)
            p = &((*p)->left);
    }
    t->clave = (*p)->clave; /*copia los valores del encontrado en la raíz. */
    if ((*p)->left == NULL)
    {
        temp = *p;
        *p = (*p)->right;
    }
    else
    { /* ((*p)->right == NULL) */
        temp = *p;
        *p = (*p)->left;
    }
    free(temp);
    return t;
}
