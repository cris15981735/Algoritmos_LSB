/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void *memmove(void *destino, void *fuente, register size_t n)
{
    register char *d = (char *)destino;
    register char *s = (char *)fuente;
    if (s < d && s + n >= d)
    {
        s += n;
        d += n;
        do
            *--d = *--s;
        while (--n);
    }
    else if (n)
        do
            *d++ = *s++;
        while (--n);
    return destino;
}
