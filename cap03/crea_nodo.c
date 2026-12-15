/* Capítulo 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo CreaNodo(int dato)
{
    pnodo pn = NULL;
    if ((pn = (pnodo)malloc(sizeof(nodo))) == NULL)
        exit(1);
    else
    {
        pn->valor = dato;
        pn->left = NULL;
        pn->right = NULL;
    }
    return (pn);
}

void LiberaNodo(pnodo pn)
{
    free(pn);  //Libera el espacio
}
