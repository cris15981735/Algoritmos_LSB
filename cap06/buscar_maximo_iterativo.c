/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo BuscarMaximoIterativo(pnodo t)
{
    while (t != NULL)
    {
        if (t->right == NULL)
            return (t);  //apunta al máximo.
        else
            t = t->right;  //desciende
    }
    return (t); /* NULL Si árbol vacío*/
}

/*  Recursivo  */
pnodo BuscaMaximo(pnodo t)
{
    if (t == NULL)
        return (NULL);  //si árbol vacío retorna NULL
    if (t->right == NULL)
        return (t);                  // Si no tiene hijo derecho: lo encontró.
    return (BuscaMaximo(t->right));  //sigue buscando en subárbol derecho.
}
