/* Capítulo 25. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

list newList(void)
{
    list sl;
    int i;

    sl = (list)malloc(sizeof(struct listStructure));
    sl->nivel = 0;
    sl->header = newNodeOfLevel(MaxNumberOfLevels);
    sl->header->clave = -INT_MAX;  //la deja en menos infinito.
    sl->header->valor = 0;         //No es necesario iniciarlas ya que no se usan los valores del header.
    for (i = 0; i < MaxNumberOfLevels; i++)
        sl->header->forward[i] = NIL;

    return (sl);
}

void freeList(list sl)
{
    register pnodo p, q;
    p = sl->header;
    do
    {
        q = p->forward[0];
        //printf("%d \n", p->clave);
        free(p);  //borra los nodos del nivel k=0.
        //el primero que borra es el nodo header.
        p = q;
    } while (p != NIL);
    free(sl);  //solo queda por liberar el nodo centinela.
}
