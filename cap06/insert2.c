/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Insert2(pnodo t, int valor)
{
    pnodo *p = &t;
    while (*p != NULL)
    {
        if ((*p)->valor < valor)
            p = &((*p)->right);
        else if ((*p)->valor > valor)
            p = &((*p)->left);
        else
        { /* Ya estaba. No hace nada */
            return (*p);
        }
    }
    return (*p = getnodo(valor));
}
