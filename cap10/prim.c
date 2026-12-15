/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define NoVisitado -1
#define SinPadre -1
#define Peso G->adj[v][w]

void mstPrim(Graph G, int raiz)
{  //Inicio del espacio de variables
    int v, w, min = raiz, cnt;
    for (v = 0; v < G->V; v++)
    {
        padre[v] = SinPadre;
        DistaMenosDe[v] = v;
        wt[v] = maxWT;
    }
    wt[G->V] = maxWT;  //centinela. Arreglo requiere una posición adicional
    wt[raiz] = 0.;     //raíz a distancia cero de sí misma.

    for (cnt = 0; cnt < G->V; cnt++)  //agrega todos los vertices O(V2)
    {
        v = min;
        padre[v] = DistaMenosDe[v];  //agrega vértice v al MST
        //printf(" %d \n", v);     //orden en que son agregados los vértices.

        //Selecciona vértice min con distancia mínima a los vértices del mst
        for (w = 0, min = G->V; w < G->V; w++)
            //Al inicio min es un vértice que no existe.
            if (padre[w] == NoVisitado)  //si w no está aún en el MST
            {
                if (Peso < wt[w])
                {
                    wt[w] = Peso;
                    DistaMenosDe[w] = v;
                }  //salva distancia menor y el vértice.
                if (wt[w] < wt[min])
                    min = w;  //selecciona nuevo vértice a distancia mínima
            }
        //Al salir del for interno se tiene el nuevo vértice que se agrega al MST
    }
}
