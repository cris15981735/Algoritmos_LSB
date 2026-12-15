/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*Calcula  pow(10, e)   con 0 < e < 309  */
double ten(unsigned int e)
{
    double t = 1.0;
    int i = 0;
    if (e < 309)
        while (e != 0)
        {
            if (e & 1)
                switch (i)
                {
                case 0:
                    t *= 1.0e1;
                    break;
                case 1:
                    t *= 1.0e2;
                    break;
                case 2:
                    t *= 1.0e4;
                    break;
                case 3:
                    t *= 1.0e8;
                    break;
                case 4:
                    t *= 1.0e16;
                    break;
                case 5:
                    t *= 1.0e32;
                    break;
                case 6:
                    t *= 1.0e64;
                    break;
                case 7:
                    t *= 1.0e128;
                    break;
                case 8:
                    t *= 1.0e256;
                    break;
                }
            e /= 2;
            i++;
        }
    else
        t = 1 / 0.0; /* return (INF ) */
    return (t);
}
