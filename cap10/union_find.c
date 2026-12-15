/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int find(int x)
{
    int i = x;
    while (i != id[i])
        i = id[i];
    return i;
}
//Retorna uno si están conectados
int UFfind(int p, int q)
{
    return (find(p) == find(q));
}

void UFunion(int p, int q)  //  O(2*log(N))  R.S. pág 16
{
    int i = find(p), j = find(q);
    if (i == j)
        return;
    if (sz[i] < sz[j])  //si nodos conectados a i es menor nodos conectados a j
    {
        id[i] = j;
        sz[j] += sz[i];
    }  //el i se pega al j y nodos de i se acumulan en j
    else
    {
        id[j] = i;
        sz[i] += sz[j];
    }  //el j se pega al i y nodos de j se acumulan en i
    //for(i=0;i<VERTICES;i++) printf("%d ",id[i]);
    //for(i=0;i<VERTICES;i++) printf("%d ",sz[i]);
    //putchar('\n');
}

void UFdestroy(void)
{
    free(id);
    free(sz);
}
