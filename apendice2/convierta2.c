/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*Dado un flotante m=m1*pow(2,e1) se desea obtener m2*pow(10,e2)  */
/* e2 = log(2)*e1  m2=m/pow(10,e2)   */
/* log(2)=0.30103 es aprox  77/256 = 0,30078125  */
double convierta2(double m, long int e1, long int *e2)
{
    m = m * pow(2, e1);
    /* sin la funcion pow, se pasa el número y el exponente binario retornado por frexp  */
    if (e1 >= 0)
    {
        if (e1 < 1025)
        {
            *e2 = (e1 * 77 / 256) + 1;
            m /= ten2((int)*e2);
            while (m >= 1.0)
            {
                m /= 10.0;
                (*e2)++;
            }
            while (m < 0.1)
            {
                m *= 10.0;
                (*e2)--;
            }
        }
        else
            printf("inf");
    }
    else
    {
        *e2 = (e1 + 1) * 77 / 256;
        m *= ten2(-((int)*e2));
        while (m < 0.1)
        {
            m *= 10.0;
            (*e2)--;
        }
        while (m >= 1.0)
        {
            m /= 10.0;
            (*e2)++;
        }
    }
    return (m);
}
