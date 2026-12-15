/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void PrtItem(int i)
{
    if (i >= 0 && i < B)
    {
        printf("Clave=%d Estado=", hashtab[i].clave);
        if (hashtab[i].estado == vacio)
            printf("vacio\n");
        else if (hashtab[i].estado == ocupado)
            printf("ocupado\n");
        else if (hashtab[i].estado == descartado)
            printf("descartado\n");
        else
            printf("error en estado\n");
    }
    else
        printf("Item inválido\n");
}

void PrtTabla(void)
{
    int i;
    if (n > 0)
    {
        printf("Tabla\n");
        for (i = 0; i < B; i++)
            PrtItem(i);
        putchar('\n');
    }
    else
        printf("Tabla vacía\n");
}
