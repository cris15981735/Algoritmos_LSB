/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo MenorDescendienteIterativoSD(pnodo t)
/*menor descendiente de subárbol derecho. */
{
    pnodo p;
    if (t == NULL)
        return (NULL);  //si árbol vacío retorna NULL
    if (t->right == NULL)
        return (NULL);  // Si no tiene hijo derecho no hay sucesor.
    else
        p = t->right;
    while (p->left != NULL)
    { /* Mientras no tenga hijo izq descender por la izq. */
        p = p->left;
    }
    /*Al terminar el while p apunta al menor descendiente */
    return (p); /* Retorna el menor */
}
