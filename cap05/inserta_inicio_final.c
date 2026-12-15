/* Capítulo 5. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo insertainicio(int clave)
{
    pnodo t = CreaNodo(clave);

    if (cabeza == NULL)
        cola = t;
    t->proximo = cabeza;
    cabeza = t;  //O(1)
    return (t);
}

pnodo insertafinal(int clave)
{
    pnodo t = CreaNodo(clave);

    if (cola == NULL)
    {
        cola = cabeza = t;
    }
    else
    {
        cola->proximo = t;
        cola = t;
    }  //O(1)
    return (t);
}
