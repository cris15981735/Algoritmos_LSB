/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo BuscarRecursivo2(pnodo t, int valor)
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
                return (BuscarRecursivo2(t->left, valor));
            else
                return (BuscarRecursivo2(t->right, valor));
        }
    }
}
