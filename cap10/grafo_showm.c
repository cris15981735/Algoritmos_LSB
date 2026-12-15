/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Muestra Matriz de incidencia.
void GRAPHshowM(Graph G)
{
    int i, j;
    printf("%d vertices, %d edges\n", G->V, G->E);
    printf("    ");
    for (j = 0; j < G->V; j++)
        printf(" %2d", j);
    putchar('\n');
    for (i = 0; i < G->V; i++)
    {
        printf("%2d:", i);
        for (j = 0; j < G->V; j++)
            if (G->adj[i][j] == 1)
                printf(" %2d", 1);
            else
                printf(" %2d", 0);
        putchar('\n');
    }
}
