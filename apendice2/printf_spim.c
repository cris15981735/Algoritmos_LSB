/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void printf(char *format, ...)
{
    va_list ap;
    char *p;

    va_start(ap, format);
    for (p = format; *p; p++)
    {
        if (*p != '%')
        {
            putchar(*p);
            continue;
        }
        switch (*++p)
        {
        case 'd':
            syscall(va_arg(ap, int), 1);
            break;
        case 'f':
            if ((int)ap & 4)
                ap = (va_list)((int)ap + 4); /*align double */
            syscall(va_arg(ap, double), 3);
            break;
        case 's':
            syscall(va_arg(ap, char *), 4);
            break;
        }
    }
    va_end(ap);
}
