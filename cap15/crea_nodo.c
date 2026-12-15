/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo getnodo(data valor)
{
    pnodo p = (pnodo)malloc(sizeof(nodo));
    if (p == NULL)
    {
        printf("Error memoria\n");
        exit(1);
    }
    else
    {
        p->clave = valor;
        p->left = nil;  //apuntan al centinela
        p->right = nil;
        p->nivel = 1;  //hojas en nivel 1.
    }
    return (p);
}
