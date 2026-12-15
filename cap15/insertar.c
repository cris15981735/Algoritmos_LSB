/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo insertar(data x, pnodo t)
{
    if (t == nil)
    {
        t = getnodo(x);
        ok = 1;
    }
    else
    {
        if (x < t->clave)
            t->left = insertar(x, t->left);
        else if (x > t->clave)
            t->right = insertar(x, t->right);
        else
            ok = 0;  //si la clave ya estaba, no se inserta ni se revisan propiedades.

        if (ok)  //rebalancea si logró insertar
            if ((t->left->nivel == t->nivel) && (t->right->nivel == t->nivel))
            {
                t->nivel++;
            }
            else if (t->left->nivel == t->nivel)
                t = rrot(t);
            else if (t->right->right->nivel == t->nivel)
                t = lrot(t);
    }
    return (t);
}
