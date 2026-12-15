/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int pathR(Graph G, int v, int w)
{
    int t;
    if (v == w)
        return 1;  //Existe trayecto. Nodo inicial y final son iguales.
    visited[v] = 1;
    for (t = 0; t < G->V; t++)
        if (G->adj[v][t] == 1)    //Si v está conectado con t
            if (visited[t] == 0)  //y t no ha sido visitado
            {
                printf("%d-%d ", v, t);  //Debug: Muestra elemento de trayectoria en prueba.
                if (pathR(G, t, w))
                    return 1;
            }
    return 0;
}

int GRAPHpath(Graph G, int v, int w)
{
    int t;
    for (t = 0; t < G->V; t++)
        visited[t] = 0;
    return pathR(G, v, w);  //Inicia búsqueda recursiva.
}
