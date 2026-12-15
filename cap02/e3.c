/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void main()
{
    int i = 11, j;
    j = funcion(i++, 5);
    printf("\n%d   %d", j, i);
    j = funcion(j + i, j - 3);
    printf("\n%d    %d", j, i);
}
int funcion(int x, int y)
{
    int s, t;
    for (s = 0; x != 0; x--)
        for (t = 0; t != y; s++, t++)
            ;
    return (s);
}
