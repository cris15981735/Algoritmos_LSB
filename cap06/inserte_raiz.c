/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/*Inserta un nodo y lo convierte en la nueva raíz */
pnodo InserteRaiz(pnodo t, int valor)
{
    if (t == NULL)
        return (CreaNodo(valor);)
    if (valor < t->clave)
    {
        t->left = InserteRaiz(t->left, valor);
        t = rotR(t);
    }
    else
    {
        t->right = InserteRaiz(t->right, valor);
        t = rotL(t);
    }
    return t;
}
