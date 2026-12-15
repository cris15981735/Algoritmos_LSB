/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef enum
{
    left,
    right,
    vacio
} modo;
pnodo InsertarIterativo(pnodo t, int valor)
{
    pnodo q = t;
    modo porlado = vacio;
    while (t != NULL)
    {
        if (t->clave == valor)
        { /*lo encontró, no inserta. No se aceptan claves repetidas en conjuntos*/
            return (t);
        }
        else
        {
            q = t;
            if (t->clave < valor)
            {
                t = t->right;
                porlado = right;
            }
            else
            {
                t = t->left;
                porlado = left;
            }
        }
    }
    /*Al salir del while  q apunta al nodo donde se insertará el nuevo, y porlado la dirección */
    /* El argumento t apunta a NULL  */
    t = CreaNodo(valor);  //se pega el nuevo nodo en t.
    if (porlado == left)
        q->left = t;
    else if (porlado == right)
        q->right = t;
    return (t); /* Apunta al recién insertado. Null si no se pudo insertar*/
}
