/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define INT_DIGITOS 63
static char buf[INT_DIGITOS + 2];
/* Buffer  para INT_DIGITS dígitos, signo - y fin de string '\0'   */

char *ltoa(long int i, unsigned int base)
{
    char *p = buf + INT_DIGITOS + 1; /* apunta a posición de unidades */
    int dig, signo = 0;
    if (i < 0)
    {
        signo = 1;
        i = -i;
    }
    if (base <= 0 || base > 36)
        base = 10; /*evita división por cero */

    do
    {
        dig = (i % base);
        if (dig <= 9)
            *--p = '0' + dig;
        else
            *--p = '7' + dig;
        i /= base;
    } while (i != 0);

    if (signo)
        *--p = '-';
    return p;
}
