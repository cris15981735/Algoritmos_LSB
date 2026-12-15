/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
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
        p->grado = 0;
        //p->padre=NULL;
        p->hijo = NULL;
        p->hermano = NULL;
    }
    return (p);
}
