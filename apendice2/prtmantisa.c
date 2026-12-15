/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void prtmantisa(double u, int ndig, int base)
{
    int i = 0;
    int v;
    putchar('.');
    if (base <= 0 || base > 36)
        base = 10;
    for (i = 0; i < ndig; i++)
    {
        u *= base;
        v = (int)u;
        if (v <= 9)
            putchar(v + '0');
        else
            putchar(v + '7');
        u -= v;
    }
}
