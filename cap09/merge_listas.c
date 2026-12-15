/* Capítulo 9. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo merge(pnodo a, pnodo b)
{
    nodo cabecera;
    pnodo head = &cabecera, c = head;
    while ((a != NULL) && (b != NULL))
        if (a->item < b->item)
        {
            c->next = a;
            c = a;
            a = a->next;
        }
        else
        {
            c->next = b;
            c = b;
            b = b->next;
        }
    c->next = (a == NULL) ? b : a;
    return head->next;
}
