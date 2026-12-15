/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//ascenso por la izquierda.
if (t->left->nivel < t->nivel - 1)
{
    if (t->right->nivel == t->nivel)  // Caso a1). B  de nivel (i+1)
    {
        t->nivel--;
        t->right->nivel--;
        ok = 0;  //ok=0 implica no continuar revisión ascendente
        t->right = rrot(t->right);
        t = lrot(t);
        if (t->right->nivel == t->right->right->right->nivel)  // F de nivel i.
        {
            if (t->right->left->nivel == t->right->nivel)
            {
                t->right = rrot(t->right);
            }                           //a11
            t->right = lrot(t->right);  //a13
        }
        else if (t->right->left->nivel == t->right->nivel)
            t->right->nivel++;  //a12
    }
    else  //if (t->right->nivel==t->nivel-1)  //Caso a2).  B de nivel i.
    {
        t->nivel--;
        if (t->right->right->nivel == t->nivel)
        {
            t = lrot(t);
            ok = 0;
        }  //a21
    }
}
