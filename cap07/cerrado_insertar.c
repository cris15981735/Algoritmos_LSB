/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int insertar(int clave)
{
    int i, last, pd = -1;  //en pd se almacena posición de primer descartado.
    //Al inicio esa posición no existe.
    if (n < B)
    {
        for (i = hash(clave), last = (i - 1 + B) % B; i != last && hashtab[i].estado != vacio; i = (i + 1) % B)
        {
            if (hashtab[i].estado == descartado)
            {
                if (pd == -1)
                    pd = i;
                continue;
            }
            else if (hashtab[i].clave == clave)
                break;  //sólo compara clave si está ocupado
        }
        if (hashtab[i].clave == clave && hashtab[i].estado == ocupado)
        {
            printf("Error en inserción: Clave %d ya estaba en la tabla\n", clave);
            return (1);
        }
        else
        {
            if (pd != -1)
                i = pd;  //i apunta al primer descartado
            hashtab[i].clave = clave;
            hashtab[i].estado = ocupado;
            n++;
            return (0);
        }
    }
    else
    {
        printf("Error en inserción de clave %d. Tabla llena\n", clave);
        return (2);
    }
}
