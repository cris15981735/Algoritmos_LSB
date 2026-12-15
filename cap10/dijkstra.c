/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

static int padre[VERTICES];
static int DistaMenosDe[VERTICES];  //vértice que dista menos del vértice del árbol.
static float wt[VERTICES + 1];      //distancia menor de raíz a vértice. Requiere un espacio
// adicional que se emplea como centinela.

#define Peso G->adj[v][w]
#define PesoRuta wt[v] + Peso  //distancia de raíz a v, más la del elemento v-w
#define SinPadre -1
#define NoVisitado -1

void sptDijkstra(Graph G, int raiz)
{
    //Inicio del espacio de variables
    int v, w, min = raiz, cnt;
    for (v = 0; v < G->V; v++)
    {
        padre[v] = SinPadre;  //se inician como no visitados   todos los vértices
        DistaMenosDe[v] = v;  //Al inicio cada vértice dista menos de si mismo.
        wt[v] = VERTICES;     //Peso máximo de los trayectos = número de ramas + 1
    }

    wt[raiz] = 0.;        //raíz a distancia cero
    wt[G->V] = VERTICES;  //centinela. Requiere una posición adicional con peso máximo.

    //El for externo agrega, uno a uno, los vértices al SPT.

    for (cnt = 0; cnt < G->V; cnt++)  //agrega todos los vértices.  O(V2)
    {
        v = min;
        padre[min] = DistaMenosDe[min];  //agrega vértice v al SPT
        //printf(" %d \n", min);//orden en que agrega los vértices

        for (w = 0, min = G->V; w < G->V; w++)
            //Al inicio min es un vértice que no existe.
            if (padre[w] == NoVisitado)  //si w no está en el SPT
            {
                if ((Peso != maxWT) && (PesoRuta < wt[w]))
                //Si hay conexión desde v a w, y
                //Si la distancia del nodo raíz a v más la distancia de v a w es menor que
                // la distancia actual de la raíz a w
                {
                    wt[w] = PesoRuta;     //actualiza distancia de la raíz a w
                    DistaMenosDe[w] = v;  //salva al padre de w.
                }
                if (wt[w] < wt[min])
                    min = w;  //actualiza el vértice candidato al mínimo
            }
        //Al salir del for interno se tiene el nuevo vértice que se agrega al SPT
    }
}
