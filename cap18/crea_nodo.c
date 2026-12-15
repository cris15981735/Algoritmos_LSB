/* Capítulo 18. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo getnodo(int dato)
{
    pnodo p = NULL;
    if ((p = (pnodo)malloc(sizeof(nodo))) == NULL)
    {
        printf("Error: Memoria. \n");
        exit(1);
    }
    else
    {  //forma pagoda de un elemento
        p->prioridad = dato;
        p->left = p;
        p->right = p;
    }
    return (p);
}
