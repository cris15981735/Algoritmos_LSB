/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo btree = NULL;

int main(void)
{
    int i;
    /* Test básico
PrtNodo(btree);
descartar(&btree,1);
inserte(&btree,1);
PrtNodo(btree);
descartar(&btree,1);
PrtNodo(btree);
*/

    for (i = 1; i <= Nclaves; i++)
        inserte(&btree, i);
    if (debug)
        PrtBtree(btree, 1);
    for (i = Nclaves; i > 0; i--)
        descartar(&btree, i);
    for (i = 1; i < Nclaves; i++)
        inserte(&btree, i);
    for (i = 1; i < Nclaves; i++)
        descartar(&btree, i);

    for (i = Nclaves; i > 0; i--)
        inserte(&btree, i);
    if (debug)
        PrtBtree(btree, 1);
    for (i = 1; i <= Nclaves; i++)
        descartar(&btree, i);

    for (i = Nclaves; i > 0; i--)
        inserte(&btree, i);
    for (i = Nclaves; i > 0; i--)
        descartar(&btree, i);

    //test de búsquedas
    for (i = 1; i <= Nclaves; i++)
        inserte(&btree, i);
    for (i = 1; i <= Nclaves; i++)
        if (search(btree, i) == 0)
            printf("Error no encuentra clave %d que está en B-tree\n", i);
    for (i = Nclaves + 1; i <= Nclaves + 10; i++)
        if (search(btree, i))
            printf("Encuentra clave %d que no está en B-tree\n", i);
    for (i = 1; i <= Nclaves; i++)
        descartar(&btree, i);
    printf("Ok\n");

    return (0);
}
