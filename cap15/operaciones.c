/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* rotación derecha */
pnodo rrot(pnodo t)
{
    register pnodo temp = t;
    t = t->left;
    temp->left = t->right;
    t->right = temp;
    return (t);
}

/* rotación izquierda */
pnodo lrot(pnodo t)
{
    register pnodo temp = t;
    t = t->right;
    temp->right = t->left;
    t->left = temp;
    t->nivel++;
    return (t);
}

pnodo skew(pnodo t)
{
    pnodo temp;
    if (t->left->nivel == t->nivel)  //no falla, en los niveles inferiores, debido al centinela
    {                                /* rotación derecha */
        temp = t;
        t = t->left;
        temp->left = t->right;
        t->right = temp;
    }
    return (t);
}

pnodo split(pnodo t)
{
    pnodo temp;

    if (t->right->right->nivel == t->nivel)
    { /* rotación izquierda */
        temp = t;
        t = t->right;
        temp->right = t->left;
        t->left = temp;
        t->nivel = t->nivel + 1;
    }
    return (t);
}
