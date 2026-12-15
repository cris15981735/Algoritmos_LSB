/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
int a[5];
int i;
void arreglo(int j)
{
    for (i = 0; i < 5; a[i] = j + i, i++)
        ;
}
void show(void)
{
    for (i = 0; i < 5; i++)
        printf("  %3d", a[i]);
    printf("\n");
}

void main(void)
{
    arreglo(1), show();
    arreglo(2), show();
    arreglo(a[2] + *a + 3), show();
    while (1)
        ;
}
