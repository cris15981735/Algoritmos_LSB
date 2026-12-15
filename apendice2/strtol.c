/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Copyright (c) 1990 The Regents of the University of California.*/
long strtol(const char *nptr, char **endptr, int base)

{
    register const char *s = nptr;
    register unsigned long acc;
    register int c;
    register unsigned long cutoff;
    register int neg = 0, any, cutlim;

    do
    {
        c = *s++;
    } while (isspace(c)); /* salta blancos*/
    if (c == '-')
    {
        neg = 1;
        c = *s++;
    } /* si negativo, registra signo en neg */
    else if (c == '+')
        c = *s++; /* salta signo + */

    if ((base == 0 || base == 16) && c == '0' && (*s == 'x' || *s == 'X'))
    {
        c = s[1];
        s += 2;
        base = 16;
    } /*si base es 0 ó 16  consume 0x ó 0X y lee hex*/

    if (base == 0)
        base = c == '0' ? 8 : 10;
    /*si la base es cero, si el primer digito es cero lee octal, sino asume decimal */

    /*Calcula el corte y el dígito límite, a partir de los máximos  */
    cutoff = neg ? -(unsigned long)LONG_MIN : LONG_MAX;
    cutlim = (int)(cutoff % (unsigned long)base);
    cutoff /= (unsigned long)base;

    for (acc = 0, any = 0;; c = *s++)
    {
        if (isdigit(c))
            c -= '0';
        else if (isalpha(c))
            c -= (isupper(c)) ? 'A' - 10 : 'a' - 10;
        else
            break;

        if (c >= base)
            break;
        if (any < 0 || acc > cutoff || acc == cutoff && c > cutlim)
            any = -1;
        else
        {
            any = 1;
            acc *= base;
            acc += c;
        }
    }

    if (any < 0)
    {
        acc = neg ? LONG_MIN : LONG_MAX;
        errno = ERANGE;
    }
    else if (neg)
        acc = -acc;

    if (endptr != 0)
        *endptr = any ? (char *)(s - 1) : (char *)nptr;

    return (acc);
}
