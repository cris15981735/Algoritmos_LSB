/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int descartar(char *s)
{
    pcelda q, cp;
    cp = hashtabla[h(s)];
    if (cp != NULL)
    {
        if (strcmp(s, cp->nombre) == 0) /* primero de la lista */
            hashtabla[h(s)] = cp->next;
        else
            for (q = cp, cp = cp->next; cp != NULL; q = cp, cp = cp->next)
                if (strcmp(s, cp->nombre) == 0)
                {
                    q->next = cp->next;
                    break;
                }
        if (cp != NULL)
        {
            free((char *)cp->nombre);
            free((pcelda)cp);
            return (0);
        }
        else
            return (1);  //no lo encontró en lista
    }
    else
        return (1);  //balde vacío
}
