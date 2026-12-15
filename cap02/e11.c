/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
int arr[10];

void f1(int x, int *y)
{
    int i;
    for (i = 0; i < x; i++)
        *(y + i) = i;
}
void f2(int x, int *y)
{
    int i;
    for (i = 0; i < x; i++)
        printf("%d, ", *(y + i));
    putchar('\n');
}

int main(void)
{
    f1(5, arr);
    f2(5, arr);
    return (0);
}
