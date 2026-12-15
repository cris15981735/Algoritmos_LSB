/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include "datos.h"
#include "stack.h"
#define Maxitems 10
//tamaño del stack = x. Con 2^x =N   Sedgewick 7.3 pág. 314
#define SIZE 4

void qsortNoRec(preg a, Indice left, Indice right)
{
    Indice i;

    StackInit(SIZE);
    push2(left, right);  //inicia stack con los argumentos originales
    while (!StackEmpty())
    {
        left = StackPop();
        right = StackPop();  //los saca
        if (right <= left)
            continue;
        i = particionSedgewick(a, left, right);
        if (i - left > right - i)
        {
            push2(left, i - 1);
            push2(i + 1, right);
        }  //empuja en lugar de invocarse a sí misma.
        else
        {
            push2(i + 1, right);
            push2(left, i - 1);
        }  //empuja primero la partición con más elementos.
    }
    StackDestroy();
}
