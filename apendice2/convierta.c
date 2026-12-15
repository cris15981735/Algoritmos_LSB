/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*Dado un flotante m1*pow(b1, e1) se desea obtener m2*pow(b2, e2)  */
double convierta(double m, int e1, int b1, int *e2, int b2)
{
    *e2 = 0;
    if (e1 >= 0)
        while (e1 > 0)
        {
            m *= b1;
            e1--;
            while (m >= 1)
            {
                m /= b2;
                (*e2)++;
            }
        }
    else
        do
        {
            m /= b1;
            e1++;
            while (m < (1 / b2))
            {
                m *= b2;
                (*e2)--;
            }
        } while (e1 != 0);
    return (m);
}
