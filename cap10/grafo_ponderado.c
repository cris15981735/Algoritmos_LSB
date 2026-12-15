/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void BorreGrafo(Graph G)  //Libera el espacio adquirido por malloc.
{
    int i;
    float **t = G->adj;
    for (i = 0; i < G->V; i++)
        free(t[i]);
    free(t);
    free(G);
}

void GRAPHinsertE(Graph G, Edge e)  //Inserta elemento
{
    if (G->adj[e.v][e.w] == maxWT)
        G->E++;
    G->adj[e.v][e.w] = e.wt;
    G->adj[e.w][e.v] = e.wt;  //suprimir para grafos dirigidos
}

void GRAPHremoveE(Graph G, Edge e)  //Remueve elemento
{
    if (G->adj[e.v][e.w] != maxWT)
        G->E--;
    G->adj[e.v][e.w] = maxWT;
    G->adj[e.w][e.v] = maxWT;  //suprimir para grafos dirigidos
}

int GRAPHedges(Edge a[], Graph G)  //Forma arreglo de elementos a partir del grafo
{
    int v, w, E = 0;
    for (v = 0; v < G->V; v++)
        for (w = v + 1; w < G->V; w++)
            if (G->adj[v][w] != maxWT)
                a[E++] = EDGE(v, w, G->adj[v][w]);
    return E;
}
//muestra la matriz mediante listas de vértices conectados a cada vértice
void GRAPHshowL(Graph G)
{
    int i, j;
    printf("%d vertices, %d edges\n", G->V, G->E);
    for (i = 0; i < G->V; i++)
    {
        printf("%d: ", i);
        for (j = 0; j < G->V; j++)
            if (G->adj[i][j] != maxWT)
                printf(" %0.2f", G->adj[i][j]);
        putchar('\n');
    }
}

//Muestra Matriz de adyacencias.
void GRAPHshowM(Graph G)
{
    int i, j;
    printf("%d vertices, %d edges\n", G->V, G->E);
    printf("   ");
    for (j = 0; j < G->V; j++)
        printf(" %4d   ", j);
    printf("\n");
    for (i = 0; i < G->V; i++)
    {
        printf("%2d:", i);
        for (j = 0; j < G->V; j++)
            if (G->adj[i][j] != maxWT)
                printf(" %0.2f", G->adj[i][j]);
            else
                printf("    *   ");
        putchar('\n');
    }
}
