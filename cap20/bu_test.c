/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Muestra listas a partir de la raíz. Bottom.up.
int prtskew(pnodo p)
{
    pnodo t;
    if (p != NULL)
        printf("r=%d ri->", p->prioridad);
    else
    {
        printf("Skewup nulo\n");
        return (0);
    }
    for (t = p->right; t != p; t = t->right)
        printf("%d ", t->prioridad);
    printf(" dw->");  //lista ascendente hacia abajo
    for (t = p->down; t != p; p = t, t = t->down)
    {
        printf("%d ", t->prioridad);
    }
    putchar('\n');
    return (1);
}

queue skewup = NULL;
#define N 10

int main(void)
{
    pnodo t;
    int i;
    srand(1);
    for (i = 1; i <= N; i++)
    {
        enqueue(getnodo(rand() % 100), &skewup);
        //prtskew(skewup);
    }
    putchar('\n');
    for (i = 1; i <= N; i++)
    {
        t = dequeue(&skewup);
        //prtskew(skewup);
        printf(" %d ", t->prioridad);
        free(t);
    }
    putchar('\n');

    return (0);
}
