/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*stack.h>  */
#ifndef __STACK_H__
#define __STACK_H__

#include "datos.h"
#define push2(A, B) \
    StackPush((B)); \
    StackPush((A));
void StackInit(int);
int StackEmpty(void);
int StackFull(void);
void StackPush(ElementoStack);
ElementoStack StackPop(void);
void StackDestroy(void);

#endif /* __STACK_H__ */
