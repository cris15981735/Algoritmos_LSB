/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
int arr[10];
int *pi;
#define NULL ((char *)0)

void f1(int x, int *y)
{
    int i;
    for (i = 0; i < x; i++)
        *(y + i) = i;
}

int *f2(int x, int *y, int z)
{
    int i;
    for (i = 0; i < x; i++)
        if (*(y + i) == z)
            return (y + i);
    return ((int *)NULL);
}

int main(void)
{
    f1(5, arr);
    pi = f2(5, arr, 8);
    if (pi != ((int *)NULL))
        printf("%d ", *pi);
    else
        printf("no se encuentra\n");
    return (0);
}
#include <stdio.h>
