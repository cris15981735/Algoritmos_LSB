/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

double diezalai[9] = {1.0e1, 1.0e2, 1.0e4, 1.0e8, 1.0e16, 1.0e32, 1.0e64, 1.0e128, 1.0e256};
/*     pow(10,e)  para double. Con arreglo.  */

double ten2(unsigned int e)
{
    double t = 1.0;
    int i = 0;
    if (e < 309)
        while (e != 0)
        {
            if (e & 1)
                t *= diezalai[i];
            e /= 2;
            i++;
        }
    else
        t = 1 / 0.0; /* return (INF ) */
    return (t);
}
