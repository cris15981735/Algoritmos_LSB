/* Capítulo 4. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Retorna cuociente q y resto r. Con n = q*d + r .
unsigned int dividelog(unsigned int n, unsigned int d, unsigned int *r)
{
    unsigned int dd = d, q = 0;
    *r = n;
    while (dd <= n)
        dd *= 2;
    while (dd > d)
    {
        dd /= 2;
        q = q * 2;
        if (dd <= *r)
        {
            *r -= dd;
            q++;
        }
    }
    return (q);
}
