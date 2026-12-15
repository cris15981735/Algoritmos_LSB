/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

static int cnt;
static int pre[VERTICES];
static int padre[VERTICES];
static float wt[VERTICES];  //distancia menor de raíz a vértice
#define Pesoew G->adj[e.v][e.w]

void dfsR(Graph G, Edge e)
{
    int t;
    pre[e.w] = cnt++;            //orden en que recorre el árbol
    padre[e.w] = e.v;            //se guarda el vértice v padre de w.
    wt[e.w] = wt[e.v] + Pesoew;  //se guarda el peso del elemento v-w más el acumulado
    // desde la raíz a v.
    for (t = 0; t < G->V; t++)
        if (G->adj[e.w][t] != maxWT)
            if (pre[t] == NoVisitado)
            {
                dfsR(G, EDGE(e.w, t, maxWT));
                /*printf("%d-%d \n", e.w, t);*/
            }
}
