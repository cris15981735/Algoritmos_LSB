/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Asignación dinámica de arreglo bidimensional
float **MATRIXfloat(int r, int c, float wt)
{
    int i, j;
    float **t = malloc(r * sizeof(float *));
    for (i = 0; i < r; i++)
        t[i] = malloc(c * sizeof(float));
    for (i = 0; i < r; i++)
        for (j = 0; j < c; j++)
            if (i == j)
                t[i][j] = 0.;
            else
                t[i][j] = wt;  //se aceptan lazos en cada vértice
    return t;
}

void BorreGrafo(Graph G)
{
    int i;
    float **t = G->adj;
    for (i = 0; i < G->V; i++)
        free(t[i]);
    free(t);
    free(G);
}

Graph GRAPHinit(int V)  //Crea grafo vacío, sin elementos. Sólo los vértices.
{
    Graph G = malloc(sizeof *G);  //crea cabecera del grafo
    G->V = V;
    G->E = 0;
    G->adj = MATRIXfloat(V, V, maxWT);
    return G;
}
void GRAPHinsertE(Graph G, Edge e)  //Inserta elemento
{
    if (G->adj[e.v][e.w] == maxWT)
        G->E++;
    G->adj[e.v][e.w] = e.wt;  // Sólo el elemento dirigido.
}

void GRAPHremoveE(Graph G, Edge e)  //Remueve elemento
{
    if (G->adj[e.v][e.w] != maxWT)
        G->E--;
    G->adj[e.v][e.w] = maxWT;
}

int GRAPHedges(Edge a[], Graph G)  //Crea arreglo a de elementos a partir de G.
{
    int v, w, E = 0;
    for (v = 0; v < G->V; v++)
        for (w = 0; w < G->V; w++)
            if ((G->adj[v][w] != maxWT) && (G->adj[v][w] != 0))
                a[E++] = EDGE(v, w, G->adj[v][w]);
    return E;
}

//muestra la matriz mediante listas de vértices conectados a cada vértice
void GRAPHshowL(Graph G)
{
    int i, j;
    printf("%d vértices, %d elementos.\n", G->V, G->E);
    for (i = 0; i < G->V; i++)
    {
        printf("%d: ", i);
        for (j = 0; j < G->V; j++)
            if (G->adj[i][j] != maxWT)
                printf(" %2d-%0.2f", j, G->adj[i][j]);  //dos decimales
        putchar('\n');
    }
}

//Muestra Matriz de incidencia.
void GRAPHshowM(Graph G)
{
    int i, j;
    printf("%d vértices, %d elementos.\n", G->V, G->E);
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
