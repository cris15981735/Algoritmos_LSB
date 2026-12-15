/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//listas izquierda y derecha a partir de la raíz
int prtskew(pnodo p)
{
    pnodo t;
    if (p != NULL)
        printf("rn=%d ri->", p->prioridad);
    else
    {
        printf("Skewheap nulo\n");
        return (0);
    }
    for (t = p->right; t != NULL; t = t->right)
        printf("%d ", t->prioridad);
    printf(" le->");
    for (t = p->left; t != NULL; t = t->left)
        printf("%d ", t->prioridad);
    putchar('\n');
    return (1);
}

queue skewheap = NULL;

int main(void)
{
    pnodo t;
    int i;

    srand(1);
    for (i = 0; i < 20; i++)
    {
        enqueue(getnodo(rand() % 100), &skewheap);
        prtskew(skewheap);  //muestra los largos derechos
    }

    for (i = 0; i < 20; i++)
    {
        prtskew(skewheap);
        t = dequeue(&skewheap);
        //printf("%d ", t->prioridad);
        free(t);
    };
    putchar('\n');
}
