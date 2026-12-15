/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int descartar(int clave)
{
    int i, last;
    if (n != 0)
    {
        for (i = hash(clave), last = (i - 1 + B) % B; i != last && hashtab[i].estado != vacio; i = (i + 1) % B)
        {
            if (hashtab[i].estado == descartado)
                continue;
            else if (hashtab[i].clave == clave)
                break;  //sólo compara clave si está ocupado
        }
        if (hashtab[i].clave == clave && hashtab[i].estado == ocupado)
        {
            hashtab[i].estado = descartado;
            n--;
            return (0);
        }
        else
        {
            printf("Error en descarte: No se encuentra activa la clave=%d\n", clave);
            return (1);
        }
    }
    else
    {
        printf("Error en descarte de clave %d: Tabla vacía\n", clave);
        return (2);
    }
}
