/* Capítulo 25. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

boolean buscar(register list l, register TipoClave clave, TipoValor *valorPointer)
{
    register int k;
    register pnodo p, q;
    p = l->header;
    k = l->nivel;
    do
    {
        while (q = p->forward[k], q->clave < clave)
            p = q;
        k--;
    } while (k >= 0);
    if (q->clave != clave)
        return (false);
    *valorPointer = q->valor;  //escribe por referencia el valor asociado a la clave
    return (true);
}
