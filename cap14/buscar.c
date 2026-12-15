/* Capítulo 14. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo buscar(pnodo t, int valor) /* algoritmo iterativo */
{
    while (t != NULL)
    {
        if (t->clave == valor)
            return (t);
        else if (t->clave > valor)
            t = t->left;
        else if (t->ndes == HIJO)
            t = t->right;  //asimétrico por la derecha
        else
            return (NULL);
    }
    return (t); /* NULL No lo encontró*/
}
