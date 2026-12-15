/* Capítulo 1. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int mcd(int x, int y)
{
    int resto;
    if (x == 0)
        return (y);
    if (y == 0)
        return (x);
    while (y != 0)
    {
        resto = x - y * (x / y);  //resto=x % y;
        x = y;
        y = resto;
    }
    return (x);
}
