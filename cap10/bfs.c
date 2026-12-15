/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void bfs(Graph G, Edge e)  //breadth-first-search
{
    int v;
    QUEUEput(e);
    while (!QUEUEempty())
        if (pre[(e = QUEUEget()).w] == -1)
        {
            pre[e.w] = cnt++;  //en pre queda el orden en que se escogen los vértices
            st[e.w] = e.v;     //en st queda el padre.
            for (v = 0; v < G->V; v++)
                if (G->adj[e.w][v] == 1)
                    if (pre[v] == -1)
                        QUEUEput(EDGE(e.w, v));
        }
}
