/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int foresta[VERTICES];
static int cntf;

void UneSubArboles(int p, int q)
{
    int i, t;
    if ((foresta[p] == p) && (foresta[q] == q))
    {
        foresta[p] = cntf;
        foresta[q] = cntf;
        cntf++;
    }  //crea subárbol
    else if (foresta[p] < VERTICES)
        foresta[p] = foresta[q];  //pega p a subárbol q
    else if (foresta[q] < VERTICES)
        foresta[q] = foresta[p];  //pega q a subárbol p
    else
        for (t = foresta[p], i = 0; i < VERTICES; i++)  // Complejidad O(VERTICES)
            if (foresta[i] == t)
                foresta[i] = foresta[q];  //une subárbol p al subárbol q
}
int NoPertenece(int p, int q)
{
    return (foresta[p] != foresta[q]);
}

void mstKruskal(Graph G, Edge *e)
{
    int i, k, E;
    E = GRAPHedges(e, G);
    qsortnw(e, 0, E - 1);  //ordena elementos por pesos.
    for (i = 0; i < G->V; i++)
        foresta[i] = i;  //crea conjunto de vértices.
    cntf = G->V;
    for (i = 0, k = 0; i < E && k < G->V - 1; i++)
        if (NoPertenece(e[i].v, e[i].w))  //Elemento (u,w) no pertenece al mst
        {
            UneSubArboles(e[i].v, e[i].w);  //La unión es O(n)
            mst[k++] = e[i];                //agrega rama al árbol
        }
}
