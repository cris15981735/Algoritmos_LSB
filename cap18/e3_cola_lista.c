/* Capítulo 18. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef struct lista
{
    int prioridad;
    struct lista *proximo;
} nlista, *plista;

plista getlista(int dato)
{
    plista p = NULL;
    if ((p = (plista)malloc(sizeof(nlista))) == NULL)
    {
        printf("Error: Memoria lista. \n");
        exit(1);
    }
    else
    {
        p->prioridad = dato;
        p->proximo = NULL;
    }
    return (p);
}

//encola ordenado por prioridad.
//prioridades iguales en orden de llegada. Estable
plista encola(plista *p, int k)
{
    plista p1, p2, p3;
    if (*p == NULL)
    {
        p1 = getlista(k);
        *p = p1;
        return (p1);
    }
    else
        for (p2 = NULL, p1 = *p; p1 != NULL && p1->prioridad <= k; p2 = p1, p1 = p1->proximo)
            ;

    p3 = (plista)malloc(sizeof(nlista));
    if (p3 != NULL)
    {
        p3->prioridad = k;
        if (p2 == NULL)
        { /* inserta al inicio */
            p3->proximo = p1;
            *p = p3;
        }
        else
        {
            p3->proximo = p2->proximo;
            p2->proximo = p3;
        }
    }
    return p3;
}

//desencola en lista ordenada.
plista desencola(plista *q)
{
    plista t = *q;
    if (t != NULL)
    {
        *q = t->proximo;
        return (t);
    }
    else
        return (NULL);
}

void prtcola(plista p)
{
    for (; p != NULL; p = p->proximo)
        printf("%d ", p->prioridad);
    putchar('\n');
}
