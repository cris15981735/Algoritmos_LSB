/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

char *strsave(char *s) /* K.R. pág. 103 */
{
    char *p;
    if ((p = malloc(strlen(s) + 1)) != NULL)
        strcpy(p, s);
    return (p);
}

pcelda insertar(char *s)
{
    pcelda cp;
    int hval;

    if ((cp = buscar(s)) == NULL)
    {
        cp = (pcelda)malloc(sizeof(tcelda));
        if (cp == NULL)
            return (NULL);
        if ((cp->nombre = strsave(s)) == NULL)
            return (NULL);
        hval = h(cp->nombre);
        cp->next = hashtabla[hval];
        hashtabla[hval] = cp;
        return (cp);
    }
    else
        return (NULL);
}
