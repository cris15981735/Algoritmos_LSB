/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//árbol en profundidad. No recursivo
void dfs(Graph G, Edge e)
{
    int t, v, w, f;
    StackInit(G->V * 2);
    StackPush(e.v);
    StackPush(e.w);  //empuja los vértices del elemento
    while (!StackEmpty())
    {
        w = StackPop();
        v = StackPop();
        StackPush(v);
        f = 1;  //guarda ruta en el árbol
        pre[w] = cnt++;
        st[w] = v;  // se guarda el vértice padre de w.
        while (f)
        {
            for (t = 0; t < G->V; t++)
            {
                if (G->adj[w][t] != 0)
                    if (pre[t] == -1)
                    {
                        StackPush(w);
                        StackPush(t);
                        printf("*%d-%d \n", w, t);
                        f = 0;
                        break;
                    }
            }
            if (f)  //llegó al final de un recorrido en el árbol.
            {
                if (!StackEmpty())
                    w = StackPop();  //extrae vértice anterior del árbol
                else
                    f = 0;
            }
        }
    }
    Stackdestroy();
}

void GRAPHsearchDFSnr(Graph G)
{
    int v;
    cnt = 0;
    for (v = 0; v < G->V; v++)
    {
        pre[v] = -1;
        st[v] = -1;
    }
    for (v = 0; v < G->V; v++)
        if (pre[v] == -1)
            dfs(G, EDGE(v, v));
}
