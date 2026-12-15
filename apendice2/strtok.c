/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

char *strtok(register char *s1, register const char *s2)
{
    static char *sp = NULL;
    if (!s1)
        s1 = sp;
    if (!s1)
        return NULL;
    s1 += strspn(s1, s2); /* salta separador  */
    if (!*s1)
        return sp = NULL;
    sp = s1 + strcspn(s1, s2);
    if (*sp)
        *sp++ = '\0';
    else
        sp = NULL;
    return s1; /* puntero al token encontrado  */
}
