/* Capítulo 16. Código de Leopoldo Silva Bijit, formateado con clang-format.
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
        p->left = nil;
        p->right = nil;           //apuntan al centinela
        p->prioridad = q(valor);  //se crea con determinada prioridad. //rand();
    }
    return (p);
}
