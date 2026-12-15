/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

double pfrexp(double number, int *exponent)
{
    union buf
    {
        struct bts
        {
            struct campos1
            {
                unsigned int signo1 : 1;
                unsigned int exp1 : 11;
                unsigned int man1 : 4;
            } pc1;
            unsigned char b[4];
            struct campos2
            {
                unsigned int man2 : 4;
                unsigned int exp2 : 11;
                unsigned int signo2 : 1; /*el más significativo  con dirección mayor*/
            } pc2;
        } pbs;
        double d;
    } buffer;
    unsigned int ei;
    buffer.d = 2.0;
    if (buffer.pbs.pc2.exp2 == 0x400)
    {
        buffer.d = number;
        ei = (unsigned int)(buffer.pbs.pc2.exp2);
        *exponent = -1022 + ei;
        buffer.pbs.pc2.exp2 = 0x3FE;
        return (buffer.d);
    }
    if (buffer.pbs.pc1.exp1 == 0x400)
    {
        buffer.d = number;
        ei = (unsigned int)(buffer.pbs.pc1.exp1);
        *exponent = -1022 + ei;
        buffer.pbs.pc1.exp1 = 0x3FE;
        return (buffer.d);
    }
    *exponent = 0;
    return (number);
}

double mfloor(double x)
{
    double i;
    int expon;
    i = frexp(x, &expon);
    if (expon < 0)
        return x < 0.0 ? -1.0 : 0.0;
    /* pow(2,52) = 4503599627370496*/
    if ((unsigned)expon > 52)
        return x; /*se asume entero */
    /* pow(2,31) = 2147483648 */
    if (expon < 32)
    {
        i = (double)(long)(x); /* cabe en long x */
        if (i > x)
            return i - 1.0;
    }
    /*debe truncarse el double cuya parte entera no cabe en un long */

    return i;
}
