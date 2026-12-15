/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Sucesor(pnodo t)
{
    pnodo p;
    if (t == NULL)
        return (NULL);  //si árbol vacío retorna NULL
    if (t->right == NULL)
    {
        p = t->padre;  //p apunta al padre de t
        while (p != NULL && t == p->right)
        {
            t = p;
            p = t->padre;
        }            //se asciende
        return (p);  //
    }
    else
        return (BuscaMinimo(t->right));  //busca mínimo en subárbol derecho.
}
