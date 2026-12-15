/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

static int indente = 0;
void dfsR(Graph G, Edge e)
{
    int t, j, w = e.w;
    pre[w] = cnt++;
    for (t = 0; t < G->V; t++)
    {
        if (G->adj[w][t] != 0)
        {
            for (j = 0; j < indente; j++)
                printf("    ");
            printf("%d-%d \n", w, t);
            if (pre[t] == -1)
            {
                indente++;
                putchar('*');
                dfsR(G, EDGE(w, t));
                indente--;
            }
            else
                putchar(' ');
        }
    }
}
