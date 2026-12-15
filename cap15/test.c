/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define N 79
arbol tree;
int main(void)
{
    int i;
    clock_t start, stop;  //tipo definido en time.h
    int totaltime = 0;
    initglobalvariables();
    tree = nil;
    start = clock();

    srand(1);
    for (i = 1; i <= N; i++)
    {
        tree = insertar(rand() % 1023, tree);
        check(tree);
        //prtinorder(tree);putchar('\n');
    }
    for (i = 1; i <= N; i++)
    {
        tree = descartar(tree->clave, tree);
        check(tree);
        //prtinorder(tree); putchar('\n');
    }
    stop = clock();
    totaltime += (stop - start);  // Mantiene el tiempo usado por la acción. Aproximadamente.
    printf("Tiempo acumulado      = %d [ticks]\n", totaltime);
    printf("\nOp= %d \n", op);
    printf("\nFin test \n");
    return (0);
}
