/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

if (!VACIO)
    ch = get();
else
    printf("vacío\n");

while (!LLENO)
    put('1');  //lo llena
if (!LLENO)
    put('2');
else
    printf("lleno\n");

while (!VACIO)
    putchar(get());  //lo vacia
if (!VACIO)
    putchar(get());
else
    printf("\nvacio\n");
