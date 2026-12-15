/* Capítulo 14. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef enum
{
    left,
    right,
    vacio
} modo;  //modos de descenso
pnodo Insertar(pnodo *praiz, int valor)
{
    pnodo t = *praiz;      //se pasa la raíz por referencia, para modificarla si el árbol está vacío.
    pnodo p;               //mantiene un puntero al padre del que será insertado
    modo porlado = vacio;  //dirección en el descenso.

    if (t == NULL)  //inserta en la raíz
    {
        p = getnodo(valor);
        if (p != NULL)
        {
            *praiz = p;
            p->ndes = HEBRA;
        }
        return (p);
    }

    while (t != NULL)
    {
        if (t->clave == valor)
        {                /*lo encontró, no inserta. No se aceptan claves repetidas en conjuntos*/
            return (t);  //devuelve el encontrado.
        }
        else
        {
            p = t;
            if (t->clave > valor)
            {
                t = t->left;
                porlado = left;
            }
            else
            {
                porlado = right;
                if (t->ndes == HIJO)
                    t = t->right;
                else
                    break;
            }
        }
    }

    /*Al salir del while  p apunta al nodo donde se insertará el nuevo, y porlado la dirección */
    /* El argumento t apunta a NULL o al sucesor de p  */
    t = getnodo(valor);  //se pega el nuevo nodo en t.
    if (t == NULL)
        return (NULL);

    if (porlado == left)
    {
        p->left = t;
        t->ndes = HEBRA;
        t->right = p;
    }
    else if (porlado == right)
    {
        t->right = p->right;
        t->ndes = HEBRA;
        p->right = t;
        p->ndes = HIJO;
    }
    return (t); /* Apunta al recién insertado. Null si no se pudo insertar*/
}
