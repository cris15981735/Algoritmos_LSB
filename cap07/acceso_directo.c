/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo buscar(int clave)
{
    return (Tabla[clave]);
}

int insertar(int clave, pnodo pestructura)
{
    if (Tabla[clave] == NULL)
        Tabla[clave] = pestructura;
    return 0;
    else return (1);  // error: ya estaba.
}
int descartar(int clave)
{
    if (Tabla[clave] != NULL)
    {
        free(Tabla[clave]);
        Tabla[clave] = NULL;
        return 0;
    }
    else
        return (1);  //error: no estaba.
}
