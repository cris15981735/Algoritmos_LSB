/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void scanf(char *format, ...)
{
    va_list ap;
    char *p;
    int *pi;
    double *pd;
    char *pc;

    va_start(ap, format);
    for (p = format; *p; p++)
    {
        if (*p != '%')
            continue;
        switch (*++p)
        {
        case 'd':
            pi = (int *)va_arg(ap, int *);
            /* trae a pi un puntero a entero */
            /*acá debe ingresarse un entero y depositarlo en *pi */

            break;
        case 'l':
            pd = (double *)va_arg(ap, double *);
            /* trae a pd un puntero a doble */
            /*acá debe ingresarse un doble y depositarlo en *pd */

            break;
        case 's':
            pc = (char *)va_arg(ap, char *);
            /* trae a pc un puntero a char */
            /*acá debe ingresarse un string y copiarlo desde pc */

            break;
        }
    }
    va_end(ap);
}
