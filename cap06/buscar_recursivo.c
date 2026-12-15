/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo BuscarRecursivo(pnodo t, int valor)
{
    if (t == NULL)
        return (NULL); /* árbol vacío o hijo de hoja */
    else
    {
        if (t->clave == valor)
            return (t); /* lo encontró */
        else
        {
            if (t->clave > valor)
                t = BuscarRecursivo(t->left, valor);
            else
                t = BuscarRecursivo(t->right, valor);
        }
    }
    return (t); /* ! Si se entiende esta línea, muestra que se entiende el diseño recursivo */
}
