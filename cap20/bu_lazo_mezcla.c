/* Capítulo 20. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

while (next != r)
{
    mayor = next->right;       //avanza en lista mayor
    next->right = next->down;  //intercambia hijos de next
    next->down = h->right;     //agrega nodos con prioridades mayores
    h->right = next;           //enlaza a con el padre  d
    h = next;                  //la nueva raíz absorbe nodo next

    //selecciona siguiente
    if (mayor->prioridad < menor->prioridad)
    {
        next = menor;
        menor = mayor;
    }
    else
    {
        next = mayor;
    }
}
