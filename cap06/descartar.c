/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo Descartar(pnodo t, int valor)
{
    pnodo temp;
    if (t == NULL)
        printf("Elemento no encontrado\n");
    else if (valor < t->clave) /* por la izquierda */
        t->left = Descartar(t->left, valor);
    else if (valor > t->clave) /* por la derecha */
        t->right = Descartar(t->right, valor);
    else                         /* se encontró el elemento a descartar */
        if (t->left && t->right) /* dos hijos */
        {
            /* reemplázelo con el menor del subárbol derecho. D*/
            temp = MenorDescendiente(t->right);
            t->clave = temp->clave;                      //copia el nodo
            t->right = Descartar(t->right, temp->clave); /*borrar la hoja  */
        }
        else
        { /* un hijo o ninguno */
            temp = t;
            if (t->left == NULL) /* sólo hijo derecho o sin hijos */
                t = t->right;
            else if (t->right == NULL) /* solamente un hijo izquierdo */
                t = t->left;
            free(temp); /*libera espacio  */
        }
    return (t);
}
