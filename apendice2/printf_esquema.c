/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void printf(char *format, ...)
{
    va_list ap;
    char *p, *sval;
    int ival;
    double dval;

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
            ival = va_arg(ap, int);
            /* trae el argumento entero a la local ival */

            /* acá debería formatearse el entero y desplegarlo */
            break;
        case 'f':
            /* if ((int)ap&4) ap=(va_list)((int)ap +4); */
            dval = va_arg(ap, double);
            /* trae el argumento doble a la local dval */
            /* acá debería formatearse el doble y desplegarlo */
            break;
        case 's':
            sval = va_arg(ap, char *);
            /* trae el puntero al string a la local sval */
            /* acá debería desplegarse el string */
            break;
        }
    }
    va_end(ap);
}
