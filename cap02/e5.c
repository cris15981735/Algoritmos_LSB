/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
int func(int *, float *, char);
void show();

float f1 = 1, f2 = 2.2;
int i1 = 2, i2;
void main()
{
    i2 = func(&i1, &f2, '1');
    show();
    i1 = func(&i2, &f1, '2');
    show();
    for (;;)
        ;
}

void show()
{
    printf("\ni1= %d   i2=  %d", i1, i2);
    printf("\nf1= %f   f2= %f", f1, f2);
}

int func(int *i, float *f, char ch)
{
    *f = (float)(*i + 2);
    *i = (int)(*f) + 2;
    printf("\n%c ", ch);
    return (*i + 2);
}
