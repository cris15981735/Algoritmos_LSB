/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void imprime(void)
{
    int i;
    for (i = 0; i < B; i++)
    {
        if (hashtab[i].estado == vacio)
            printf("%2d v ", hashtab[i].clave);
        else if (hashtab[i].estado == descartado)
            printf("%2d d ", hashtab[i].clave);
        else if (hashtab[i].estado == ocupado)
            printf("%2d o ", hashtab[i].clave);
        else
            printf("%2d e ", hashtab[i].clave);
    }
    putchar('\n');
}

int hash(int key)
{
    return key % B;
}
