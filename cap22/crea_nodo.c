/* Capítulo 22. Código de Leopoldo Silva Bijit, formateado con clang-format.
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
    {
        p->prioridad = prioridad;
        p->left = NULL;
        p->down = NULL;
    }
    //heap sin hijos ni descendientes.
    return (p);
}
