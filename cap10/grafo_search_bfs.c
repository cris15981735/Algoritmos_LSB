/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void GRAPHsearchBFS(Graph G)
{
    int v;
    cnt = 0;
    QUEUEinit(ELEMENTOS);
    for (v = 0; v < G->V; v++)
    {
        pre[v] = -1;
        st[v] = -1;
    }  //Inicio de estructuras

    for (v = 0; v < G->V; v++)  // Para todos los vértices
        if (pre[v] == -1)
            bfs(G, EDGE(v, v));  //Se invoca una vez, si el grafo es conectado.
    QUEUEdestroy();
}
