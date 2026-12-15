/* Capítulo 1. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
#define n 40
#define primo 1
#define noprimo 0

int a[n];
void mostrar(void)
{
    int i;
    for (i = 2; i <= n; i++)
        if (a[i] == primo)
            printf(" %d ", i);
}

void Eratostenes(void)
{
    int i, p, j;
    a[1] = noprimo;
    for (i = 2; i <= n; i++)
        a[i] = primo;
    //Se inicia arreglo, marcando todos los números como primos, excepto el primero.
    p = 2;
    while (p * p <= n)
    {
        j = p * p;  //El primer múltiplo de p no primo es su cuadrado.
        while (j <= n)
        {
            a[j] = noprimo;
            j = j + p;  //siguiente múltiplo de p
        }
        //printf("Elimina múltiplos de %d: ", p); mostrar(); putchar('\n');
        do
            p = p + 1;
        while (a[p] == noprimo);  //se salta los no primos.
    }
}

int main(void)
{
    Eratostenes();
    mostrar();
    return (0);
}
