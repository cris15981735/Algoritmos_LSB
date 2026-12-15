/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Descartar(pnodo p)
{
    pnodo t = p;

    if (p == NULL)
        return (p);  // Lista vacía
    if (p->proximo == NULL)
    {
        free(p);
        return (NULL);  // Último de la lista
    }
    else
    {
        t = p->proximo;
        free(p);
        return (t);  //Retorna enlace si borró el nodo.
    }
}
