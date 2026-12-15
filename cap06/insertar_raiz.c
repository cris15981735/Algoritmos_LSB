/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo InsertarRaiz(int key, pnodo t)
{
    pnodo l, r;
    t = split(key, t, &l, &r);
    if (t == NULL)
    {
        t = CreaNodo(key);
        t->left = l;
        t->right = r;
    }
    else
    {
        t->left = l;
        t->right = r;
        Error();
    }
    return t;
}
