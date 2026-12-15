/* Capítulo 22. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Imprime raíz y lista de hijos
void prtpair(pnodo p)
{
    pnodo t;
    if (p != NULL)
    {
        putchar('\n');
        printf("r=%d l=", p->prioridad);
        t = p->down;
        while (t != NULL)
        {
            printf("%d ", t->prioridad);
            t = t->left;
        }
    }
}

queue pairingheap = NULL;
#define N 30
int main(void)
{
    pnodo t;
    int i;

    //ascendente
    for (i = 1; i <= N; i++)
    {
        enqueue(getnodo(i), &pairingheap);
        //prtpair(pairingheap);
    }
    putchar('\n');
    for (i = 1; i <= N; i++)
    {  //prtpair(pairingheap);
        t = dequeue(&pairingheap);
        printf(" %d ", t->prioridad);
        free(t);
    }
    putchar('\n');
    //descendente
    for (i = N; i > 0; i--)
    {
        enqueue(getnodo(i), &pairingheap);
        putchar('\n');
        //prtpair(pairingheap);
    }
    for (i = 1; i <= N; i++)
    {                                  //prtpair(pairingheap);
        t = dequeue(&pairingheap);     //extrae el mínimo. Aquí debería usarse este dato.
        printf(" %d ", t->prioridad);  //realiza la acción de imprimir.
        free(t);
    }
    putchar('\n');

    srand(1);
    for (i = 1; i <= N; i++)
    {
        enqueue(getnodo(rand() % 100), &pairingheap);
        putchar('\n');
        //prtpair(pairingheap);
    }
    for (i = 1; i <= N; i++)
    {  //prtpair(pairingheap);
        t = dequeue(&pairingheap);
        printf(" %d ", t->prioridad);
        free(t);
    }
    putchar('\n');

    return (0);
}
