/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void prtlong(unsigned long int i)
{
    int j;
    unsigned long int k;
    k = 1L;
    for (j = 31; j >= 0; j--)
        if ((k << j) & i)
            putchar('1');
        else
            putchar('0');
}

void prtint(int i)
{
    int j, k = 1;
    for (j = 15; j >= 0; j--)
        if ((k << j) & i)
            putchar('1');
        else
            putchar('0');
}

void sp(int i)
{
    int j;
    for (j = i; j > 0; j--)
        putchar(' ');
}

void lrs(int *p, int *q)
{
    int k, m;
    k = (*p) & 0x0001;
    m = (*p) & 0x8000;
    (*p) >>= 1;
    if (m)
        *p = (*p) & 0x7fff;
    (*q) >>= 1;
    if (k)
        *q = (*q) | 0x8000;
    else
        *q = (*q) & 0x7fff;
}

void ars(int *p, int *q)
{
    int k, m;
    extern int s;
    k = (*p) & 0x0001;
    m = (*q) & 0x0001;
    (*p) >>= 1;
    (*q) >>= 1;
    if (k)
        *q = (*q) | 0x8000;
    else
        *q = (*q) & 0x7fff;
    s = m;
}
