/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

double SimpsonIntegral(double a, double b, int n)
{
    double h, suma, sumap, sumai;
    int i;
    if (n % 2 == 1)
        n++;  //deja a n como número par.
    h = (b - a) / n;
    suma = f(a) + f(b);  //suma los extremos
    for (i = 1, sumap = 0; i < n; i += 2)
    {
        sumap += f(a + i * h);  //acumula impares
    }
    for (int i = 2, sumai = 0; i < n; i += 2)
    {
        sumai += f(a + i * h);  //acumula pares.
    }
    return ((suma + 4 * sumap + 2 * sumai) * h / 3);
}
