/* Capítulo 1. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define infinito 1. / 0.
double reciproco(double a)
{
    double x, err, f, p;
    int e, sign;

    if (a == 1.)
        return (1.);
    else if (a == -1.)
        return (-1.);
    else if (a == 0.)
        return (infinito);
    else if (fabs(a) == infinito)
        return (0.);

    if (a < 0.)
    {
        a = -a;
        sign = 1;
    }
    else
        sign = 0;

    if (a < 1.)
    {
        x = 1.;
        err = 1. - a;
    }
    else
    {  // a > 1.
        f = a;
        e = 0;
        p = 1;  //mediante p se calcula 2^(-e)
        while (f >= 1.)
        {
            e++;
            f = f / 2;
            p = p / 2;
        }
        while (f < 0.5)
        {
            e--;
            f = f * 2;
            p = p * 2;
        }
        x = p;
        err = 1 - f;
    }

    while (err > epsilon)
    {
        x = (1. + err) * x;
        err = err * err;
    }
    if (sign)
        x = -x;
    return (x);
}
