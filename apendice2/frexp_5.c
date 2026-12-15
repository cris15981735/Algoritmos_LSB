/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

double frexp(double number, int *exponent)
{
    union buf
    {
        struct bts
        {
            unsigned char b0;
            unsigned char b1;
            unsigned char b[4];
            unsigned char b6;
            unsigned char b7; /*el más significativo  con dirección mayor*/
        } pbs;
        double d;
    } buffer;
    unsigned int ei;
    buffer.d = 2.0;
    if (buffer.pbs.b7 == 0x40)
    {
        buffer.d = number;
        ei = (unsigned int)(buffer.pbs.b7 & 0x7F) << 4 | ((unsigned int)(buffer.pbs.b6 >> 4));
        *exponent = -1022 + ei;
        buffer.pbs.b7 = (buffer.pbs.b7 & 0x80) | 0x3F;
        buffer.pbs.b6 = (buffer.pbs.b6 & 0x0F) | 0xE0;
        return (buffer.d);
    }
    if (buffer.pbs.b0 == 0x40)
    {
        buffer.d = number;
        ei = (unsigned int)(buffer.pbs.b0 & 0x7F) << 4 | ((unsigned int)(buffer.pbs.b1 >> 4));
        *exponent = -1022 + ei;
        buffer.pbs.b0 = (buffer.pbs.b0 & 0x80) | 0x3F;
        buffer.pbs.b1 = (buffer.pbs.b6 & 0x0F) | 0xE0;
        return (buffer.d);
    }
    *exponent = 0; /*no es little ni big endian  */
    return (number);
}
