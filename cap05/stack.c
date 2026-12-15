/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*stack.c  Implementación basada en arreglos dinámicos.  */
#include <stdlib.h>
#include <stdio.h>
#include "datos.h"
#include "stack.h"

static ElementoStack *stack;   //puntero al inicio de la zona de la pila
static int NumeroDeElementos;  //elementos almacenados en el stack
static int MAXN;               //Máxima capacidad del stack

void StackInit(int max)
{
    stack = malloc(max * sizeof(ElementoStack));  //se solicita el arreglo.
    if (stack == NULL)
        exit(1);
    NumeroDeElementos = 0;
    MAXN = max;
}
int StackEmpty(void)
{
    return (NumeroDeElementos == 0);  //Retorna verdadero si stack vacío
}

int StackFull(void)
{
    return (NumeroDeElementos == MAXN);  //Retorna verdadero si stack lleno
}

//se puede empujar algo al stack si no está lleno.
void StackPush(ElementoStack cursor)
{
    if (!StackFull())
        stack[NumeroDeElementos++] = cursor;
}

//se puede sacar algo del stack si no está vacío
ElementoStack StackPop(void)
{
    if (StackEmpty())
    {
        printf("error. Extracción de stack vacio\n");
        exit(1);
        return;
    }
    else
        return (stack[--NumeroDeElementos]);
}

void StackDestroy(void)
{
    free(stack);
}
