/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Uso de la funcion */
#include <stdio.h>
#include <math.h>
#include <string.h>
int btoi(char *str, int *pvalor);

main()
{
    int valor = 0;
    char str[10];

    strcpy(str, "110101");
    if (!btoi(str, &valor))
        printf("string binario: %s, int:%d\n", str, valor);
}
