/* Capítulo 16. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo insertar(data x, pnodo t)  //Diseño recursivo.
{
    pnodo temp;
    if (t == nil)
    {
        t = getnodo(x);
    }  //inserta en hojas
    else
    {
        if (x < t->clave)
        {
            t->left = insertar(x, t->left);
            //en el ascenso mantiene propiedades de heap
            //si son prioridades iguales no rota
            if (t->left->prioridad < t->prioridad)
                rrotm(t);  //t=rrot(t);
        }
        else if (x > t->clave)
        {
            t->right = insertar(x, t->right);
            if (t->right->prioridad < t->prioridad)
                lrotm(t);  //t=lrot(t);
        }
        //si la clave ya estaba, no se inserta ni revisa propiedades.
    }
    return (t);
}
