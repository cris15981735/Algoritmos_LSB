/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
void prt(int);
void f2(int &);
void f1(int &);
void main(void)
{
    int i = 1024;
    prt(i);
    i = 0x10;
    f1(i);
    prt(i);
    i = -1;
    f2(i);
    prt(i);
}

void f1(int &i)
{
    i = (i | 0x8000);
}

void f2(int &i)
{
    i = (i >> 1);
    i = (i & 0x7fff);
}

void prt(int i)
{
    int j;
    for (j = 15; j >= 0; j--)
        (1 << j) & i ? printf('1') : printf('0');
    printf('\n');
}
