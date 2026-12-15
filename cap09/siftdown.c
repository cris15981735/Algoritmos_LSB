/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void siftdown(int i, int n)
{
    int j;
    registro temp;              /* al inicio i apunta a la subraíz; j al hijo izquierdo  */
    while ((j = (i << 1)) <= n) /*   j = 2*i   */
    {
        if (((j + 1) <= n) && (r[j + 1].prioridad < r[j].prioridad))
            j++;
        /*Si existe hijo derecho y es menor que el hijo izquierdo, j apunta al derecho */
        if (r[i].prioridad <= r[j].prioridad)
            break;
        /*Intercambia si el hijo menor es menor que el padre  */
        temp = r[j], r[j] = r[i], r[i] = temp;
        i = j; /* Nueva raíz en el descenso  */
    }
}
