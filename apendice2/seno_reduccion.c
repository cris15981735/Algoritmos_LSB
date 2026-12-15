/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

signo = 1.0; /*describe signo positivo  */
if (x < 0.0)
{
    x = -x;
    signo = -signo;
}                         /*Desde ahora sólo argumentos positivos */
x /= TWO_PI;              /* 1 radian = 180/Pi Grados.   Desde ahora:  Inf > x > 0 */
x = 4.0 * (x - floor(x)); /* Reduce al primer período. Desde ahora   4 >= x >= 0  */
if (x > 2.0)
{
    x -= 2.0;
    signo = -signo;
} /*  2 >= x >=0  */
if (x > 1.0)
    x = 2.0 - x; /* Reduce al primer cuadrante. 1>= x >=0  */
