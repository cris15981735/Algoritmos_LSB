/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
#include <stdarg.h>

/* calcula  la suma de una lista variables de enteros, terminada en 0 */
void sum(char *msg, ...)
/* Nótese que sum emplea un número variable de argumentos  */
{
    int total = 0;
    int arg;
    va_list ap;        /*  1. Se define el puntero  */
    va_start(ap, msg); /*2.  Se inicia el puntero ap al primer argumento variable  */

    while ((arg = va_arg(ap, int)) != 0)
    { /* 3 Se buscan los argumentos, uno a la vez  */
        total += arg;
    }
    printf(msg, total);
    va_end(ap); /* 4.   Se aterriza el puntero ap   */
}

int main(void)
{
    sum("El total de: 1+2+3+4 es igual a %d\n", 1, 2, 3, 4, 0);
    return 0;
}
