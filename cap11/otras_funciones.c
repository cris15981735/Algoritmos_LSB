/* Capítulo 11. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

static void Error(int tipo)
{
    if (tipo)
        printf("\nError en inserción\n");
    else
        printf("\nError en descarte\n");
}

int Altura(void)
{
    return alto_avl;
}

pnodo deltree(pnodo t)  //borra el árbol completo
{
    alto_avl = 0;
    return deltreeR(t);
}

pnodo deltreeR(pnodo t)
{
    if (t != NULL)
    {
        t->left = deltreeR(t->left);
        t->right = deltreeR(t->right);
        free(t);  //borra la raíz subárbol
    }
    return NULL;
}

void inorder(pnodo t, int profundidad)
{
    if (t != NULL)
    {
        inorder(t->left, profundidad + 1);
        printf("v= %d p=%d bal=%d \n", t->clave, profundidad, t->bal);
        inorder(t->right, profundidad + 1);
    }
}
