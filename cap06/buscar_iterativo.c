/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo BuscarIterativo(pnodo t, int valor)
{
    while (t != NULL)
    {
        if (t->clave == valor)
            return (t);
        else
        {
            if (t->clave < valor)
                t = t->right;  //desciende por la derecha
            else
                t = t->left;  //desciende por la izquierda
        }
    }
    return (t); /* NULL No lo encontró*/
}
