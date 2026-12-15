/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <math.h>
/*Calcula para n=4 el polinomio:   d[4]*(x**4)+d[3]*(x**3)+d[2]*(x**2)+d[1]*(x)+d[0]  */
double eval_poly(register double x, const double *d, int n)
{
    int i;
    register double res;
    res = d[i = n];
    while (i)
        res = x * res + d[--i];
    return res;
}

#define PI 3.14159265358979
#define TWO_PI 6.28318530717958
double seno(double x)
{
    static const double coeff_a[] = {207823.68416961012, -76586.415638846949,
                                     7064.1360814006881, -237.85932457812158, 2.8078274176220686};
    static const double coeff_b[] = {132304.66650864931, 5651.6867953169177,
                                     108.99981103712905, 1.0};
    register double signo, x2;
    signo = 1.0;
    if (x < 0.0)
    {
        x = -x;
        signo = -signo;
    } /*Solo argumentos positivos */
    x /= TWO_PI;
    x = 4.0 * (x - floor(x));
    if (x > 2.0)
    {
        x -= 2.0;
        signo = -signo;
    }
    if (x > 1.0)
        x = 2.0 - x;
    x2 = x * x;
    return signo * x * eval_poly(x2, coeff_a, 4) / eval_poly(x2, coeff_b, 3);
}
