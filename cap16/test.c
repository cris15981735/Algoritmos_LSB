/* Capítulo 16. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define N   …
int instrucciones = 0;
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
        int aleatorio = rand() % 1023;
        tree = insertar(aleatorio, tree);
        check(tree);
        espina += espinas(Buscar(aleatorio, tree));
        //prtinorder(tree); putchar('\n');
    }
    instrucciones += N;

    for (i = 1; i <= N; i++)
    {
        espina += espinas(Buscar(tree->clave, tree));
        descartar(tree->clave, &tree);
        check(tree);
        //prtinorder(tree);putchar('\n');
    }
    instrucciones += N;
    stop = clock();
    totaltime += (stop - start);  // Mantiene el tiempo usado por la acción. Aproximadamente.
    printf("Tiempo acumulado      = %d [ticks]\n", totaltime);
    printf("\nOpl=%d Opr=%d Op=%d\n", opl, opr, opl + opr);
    printf("\nEspinas= %d \n", espina);
    printf("Rotaciones promedio= %f\n ", (float)(opl + opr) / (float)instrucciones);
    printf("\nFin test \n");
    return (0);
}
