/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

static int cnt;
static int pre[VERTICES];
static int st[VERTICES];
static float wt[VERTICES];

void dfsR(Graph G, Edge e)
{
    int t;
    pre[e.w] = cnt++;
    st[e.w] = e.v;               //se guarda el vértice v padre de w.
    wt[e.w] = G->adj[e.w][e.v];  //se guarda el peso del elemento w-v
    for (t = 0; t < G->V; t++)
    {
        if (G->adj[e.w][t] != maxWT)
            if (pre[t] == -1)
            {
                dfsR(G, EDGE(e.w, t, maxWT)); /*printf("%d-%d \n", e.w, t);*/
            }
    }
}
void GRAPHsearchDFS(Graph G)
{
    int v;
    cnt = 0;
    for (v = 0; v < G->V; v++)
    {
        pre[v] = -1;
        st[v] = -1;
    }  //Inicialización
    for (v = 0; v < G->V; v++)
        if (pre[v] == -1)
            dfsR(G, EDGE(v, v, maxWT));
}
