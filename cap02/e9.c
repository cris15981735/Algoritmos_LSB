/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
struct punto
{
    int x;
    int y;
};

struct molde
{
    int a[2];
    char c;
    punto p;
};

void main()
{
    molde m1 = {{2, 4}, 'p', {3, 5}}, m2 = {{5, 6}, 'q', {7, 1}};
    molde *pm = &m2;
    int *pi = &(m1.p.y);
    printf("%d  \n", *pi);
    printf("%d   \n", cout << m2.a[1] + m1.p.x);
    printf("%d   \n", pm->a[1] + pm->p.x);
    printf("%d  \n ", *(pi - 1));
    pi = &m2.a[0];
printf(%d   \n  ", *(pi+1));
}
