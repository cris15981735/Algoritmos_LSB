/* Capítulo 10. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Retorna uno si p y q ya están conectados
int UFfind1(int p, int q)
{
    return (id[p] == id[q]);
}  // O(1)

//Cada vértice apunta a otro en el mismo subconjunto, sin ciclos.
//Los vértices conectados, de un subconjunto apuntan a la raíz del subárbol
void UFunion1(int p, int q, int N)
{
    int t, i;
    for (t = id[p], i = 0; i < N; i++)  // O(N)
        if (id[i] == t)
            id[i] = id[q];  //le coloca raíz q a todos los conectados al conjunto p
}
