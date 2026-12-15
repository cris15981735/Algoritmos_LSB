/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
int f1(int &, int);
int f2(int *, int);

void main()
{
    int k, m = 1;
    k = f1(m, 5);
    printf("%d \n  %d ", k, m);
    k = 2;
    m = 3;
    m = f2(&m, m);
    printf("%d \n", m);
    k = 4;
    m = 6;
    k = f1(m, f1(m, 3) + 5);
    printf("%d \n  %d   \n", k, m);
}

int f1(int &i, int j)
{
    j = j + i;
    i = i + j;
    return (i + j);
}

int f2(int *i, int j)
{
    *i = j + 2 + *i;
    return (j + *i);
}
