/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*Imprime exponente en flotante doble   */
void prtexp(long int e)
{
    static char buf[6];
    char *p = buf;
    int e0, e1, e2;
    *p++ = 'e';
    if (e < 0)
    {
        *p++ = '-';
        e = -e;
    }
    else
        *p++ = '+';
    if (e < 309)
    {
        e1 = (int)(e * 205) >> 11;             /* e/a = e*round(max/a)/max   */
        e2 = (int)(e - (e1 << 3) - (e1 << 1)); /* e-10*e  */
        e0 = (e1 * 205) >> 11;                 /* e/10 = e1*round(2048/10)/2048  */
        e1 = e1 - (e0 << 3) - (e0 << 1);       /* e1=e1-e0*10  */
        *p++ = e0 + '0';
        *p++ = e1 + '0';
        *p++ = e2 + '0';
        *p++ = '\0';
    }
    else
    {
        *p++ = 'I';
        *p++ = 'N';
        *p++ = 'F';
        *p++ = '\0';
    }
    p = buf;
    while (*p)
        putchar(*p++);
}
/*  con a de tipo float.  round(2048/10) = 205. Funciona si e<1029 */
