/* Capítulo 19. Código de Leopoldo Silva Bijit, formateado con clang-format.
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
    {  //forma leftist de un elemento
        p->prioridad = prioridad;
        p->left = NULL;
        p->right = NULL;
        p->distancia = 1;  //distancia desde la raíz al nodo externo
    }
    return (p);
}

void initqueue(queue *q)
/* inicia una variable de tipo queue */
{
    *q = NULL;
} /* initqueue */
