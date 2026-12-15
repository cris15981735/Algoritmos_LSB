/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*
Dada la dirección de un nodo de la lista
Retornar el número de nodos desde el apuntado hasta el final de la lista.
*/

int LargoLista(pnodo p)
{
    int numeroelementos = 0;

    while (p != NULL)
    {
        numeroelementos++;
        p = p->proximo;  //recorre la lista
    }
    return (numeroelementos);
}
