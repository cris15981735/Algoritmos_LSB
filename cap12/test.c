/* Capítulo 12. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define N 14
pnodo arbol = NULL;

int main(void)
{
    int i;

    printf("Insertando ascendente\n");
    for (i = 1; i <= N; i++)
    {
        insertar(&arbol, CreaNodo(i));
        printf("%d->", i);
        //prtinorder(arbol,0); putchar('\n');
        RevisaPropiedades(arbol);
    }

    printf("\nDescartando\n");
    for (i = 1; i <= N; i++)
    {
        descarta(&arbol, buscar(&arbol, i));
        printf("%d", i);
        RevisaPropiedades(arbol);
    }

    printf("Insertando descendente\n");
    for (i = N; i > 0; i--)
    {
        insertar(&arbol, CreaNodo(i));
        printf("%d->", i);
        //prtinorder(arbol,0); putchar('\n');
        RevisaPropiedades(arbol);
    }

    printf("\nDescartando\n");
    for (i = N; i > 0; i--)
    {
        descarta(&arbol, buscar(&arbol, i));
        printf("%d", i);
        RevisaPropiedades(arbol);
    }

    return (0);
}
