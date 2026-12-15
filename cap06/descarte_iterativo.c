/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo DescarteIterativo(pnodo t, int valor)
{
    pnodo *p = &t;
    pnodo temp;
    while (*p != NULL)
    {
        if ((*p)->clave < valor)
            p = &((*p)->right);
        else if ((*p)->clave > valor)
            p = &((*p)->left);
        else
        { /* La encontró  */
            if ((*p)->left == NULL)
            {
                temp = *p;
                *p = (*p)->right;
                free(temp);
            }
            else if ((*p)->right == NULL)
            {
                temp = *p;
                *p = (*p)->left;
                free(temp);
            }
            else /* Tiene ambos hijos  */
                *p = Descarte_Raiz(*p);
            return t;
        }
    }
    Error(); /*No encontró nodo con clave igual a valor  */
    return t;
}
