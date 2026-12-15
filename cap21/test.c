/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

queue binomial = NULL;

#define N 30
int main(void)
{
    pnodo t;
    int i;
    initqueue(&binomial);

    srand(1);
    for (i = 1; i <= N; i++)
    {
        enqueue2(getnodo(rand() % 100), &binomial);
        //prtbinomial(&binomial);
    }
    putchar('\n');
    for (i = 1; i <= N; i++)
    {
        t = dequeue(&binomial);
        //prtbinomial(&binomial);
        printf(" %d ", t->prioridad);
        free(t);
    }
    putchar('\n');

    return (0);
}
