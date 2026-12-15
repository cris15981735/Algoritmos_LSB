/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef struct bintree
{
    struct bintree *down;
    struct bintree *right;
    int prioridad;
} nodo, *pnodo;

pnodo getnodo(int prioridad)
{
    pnodo p = NULL;
    if ((p = (pnodo)malloc(sizeof(nodo))) == NULL)
    {
        printf("Error: Memoria. \n");
        exit(1);
    }
    else
    {
        p->prioridad = prioridad;
        p->down = p;
        p->right = p;
    }  //inicia listas
    return (p);
}
