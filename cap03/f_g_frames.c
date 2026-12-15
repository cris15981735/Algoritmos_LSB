/* Capítulo 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int g(int a, int b)
{
    int c;
    printf("Al entrar en g:  a = %d b = %d  \n", a, b);
    a = a + b; /*cambia argumento a */
    c = a + 4;
    printf("Antes de salir de g:  a = %d b = %d  c = %d \n", a, b, c);
    return (c);
}

int f(int a, int b)
{
    int c;
    int d = 5;
    c = a + b + d;
    printf("Antes  de  g: a = %d b = %d  c = %d d = %d \n", a, b, c, d);
    d = g(a, b + c); /*se copian los valores en el frame de g  */
    a = a + d;
    b = b + a;
    printf("Después de g: a = %d b = %d  c = %d d = %d \n", a, b, c, d);
    return (d + 2);
}
