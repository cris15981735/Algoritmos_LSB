/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

double frexp(double number, int *exponent)
{
    unsigned long int *pm2 = (unsigned long int *)&number;
    unsigned long int *pm1 = pm2 + 1;
    unsigned long m1 = (*pm1) & 0x000FFFFFL;
    unsigned long m2 = *pm2;
    unsigned int ei = (unsigned int)(((*pm1) << 1) >> 21);
    if (ei == 0)
    {
        if ((m2 | m1) == 0)
        {
            *exponent = 0;
        } /* 0.0   */
        else
        {
            *exponent = -1022;
            while (((*pm1) & 0x00080000L) == 0)
            {
                number *= 2;
                (*exponent)--;
            }
            *pm1 = ((*pm1) & 0x800FFFFFL) | 0x3FF00000L;
            number--;
        }
        else if (ei == 2047)
        {
            if ((m2 | m1) == 0)
                printf("infinito \n"); /*ei==-1 con signo*/
            else
                printf("NaN \n");
            *exponent = 1025;
            *pm1 = ((*pm1) & 0x800FFFFFL) | 0x3FE00000L;
        }
        else
        {
            *exponent = ei - 1022; /*escribe en el entero que se pasa por referencia*/
            *pm1 = ((*pm1) & 0x800FFFFFL) | 0x3FE00000L;
        }
        return (number);
    }
