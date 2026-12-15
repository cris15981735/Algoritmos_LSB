/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo getnodo(int prioridad)
{
    pnodo p = NULL;
    if ((p = (pnodo)malloc(sizeof(nodo))) == NULL)
    {
        printf("Error: Memoria. \n");
        exit(1);
    }
    else
    {  //forma heap de un elemento
        p->prioridad = prioridad;
        p->left = NULL;
        p->right = NULL;
    }
    return (p);
}

void initqueue(queue *q)
/* inicia una variable de tipo queue */
{
    *q = NULL;
} /* initqueue */
