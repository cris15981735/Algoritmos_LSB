/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdlib.h>

typedef struct nn
{
    int x;
    struct nn *p;
    struct nn *q;
    int y;
} t, *pt;

t w, z;
pt px = &w;

void main(void)
{
    px->p = &z;
    w.q = px->p;
    px->q->q = px;
    z.p = w.p;
    w.x = z.x = 2;
    (*px).y = 8;
    (*(w.q)).y = 9;
    px = (pt)malloc(sizeof(t));
    px->p = px->q = (pt)0;
    px->x = px->y = 12;
}
