/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*stack.c  Implementación basada en arreglos dinámicos.  */
#include <stdlib.h>
#include <stdio.h>
#include "datos.h"
#include "stack.h"

static ElementoStack *s;  //puntero al tope
static int N;             //elementos en el stack
static int MAXN;

void StackInit(int max)
{
    s = malloc(max * sizeof(ElementoStack));  // Se define el arreglo dinámico
    if (s == NULL)
        exit(1);
    N = 0;
    MAXN = max;  //Se inician .
}

int StackEmpty(void)
{
    return (N == 0);  //Retorna verdadero si stack vacío }

    int StackFull(void)
    {
        return (N == MAXN);  //Retorna verdadero si stack lleno
    }

    //se puede empujar algo al stack si no está lleno.
    void StackPush(ElementoStack cursor)
    {
        s[N++] = cursor;
    }

    //se puede sacar algo del stack si no está vacío
    ElementoStack StackPop(void)
    {
        if (StackEmpty())
        {
            printf("error. extracción stack vacio\n");
            exit(1);
            return;
        }
        else
            return (s[--N]);
    }

    void StackDestroy(void)
    {
        free(s);
    }
