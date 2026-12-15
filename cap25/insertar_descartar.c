/* Capítulo 25. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo update[MaxNumberOfLevels];  //arreglo global para mantener los enlaces

#ifdef allowDuplicates
void insertar(register list l, register TipoClave clave, register TipoValor valor)
#else
boolean insertar(register list l, register TipoClave clave, register TipoValor valor)
#endif
{
    register int k;
    register pnodo p, q;
    p = l->header;
    k = l->nivel;
    do
    {
        while (q = p->forward[k], q->clave < clave)
        {
            p = q;  //operador coma.
        }
        update[k] = p;  //salva enlaces hacia al nuevo multinodo.
        k--;
    } while (k >= 0);

#ifndef allowDuplicates
    if (q->clave == clave)
    {
        q->valor = valor;  //sobreescribe valor.
        return (false);
    }
#endif

    k = randomLevel();
    if (k > l->nivel)  //si es mayor sólo aumenta al nivel siguiente
    {
        k = ++l->nivel;
        update[k] = l->header;  // hay que actualizar el nuevo nivel
    }
    q = newNodeOfLevel(k);
    q->clave = clave;
    q->valor = valor;
    do
    {
        p = update[k];                  //Inserta en todas las listas a partir de la k-ésima
        q->forward[k] = p->forward[k];  //pega q con los proximos
        p->forward[k] = q;              //enlaza q con los anteriores
        k--;
    } while (k >= 0);
#ifndef allowDuplicates
    return (true);
#endif
}

boolean descartar(register list l, register TipoClave clave)
{
    register int k, m;
    register pnodo p, q;
    p = l->header;
    k = m = l->nivel;
    do
    {
        while (q = p->forward[k], q->clave < clave)
        {
            p = q;
        }
        update[k] = p;
        k--;
    } while (k >= 0);
    if (q->clave == clave)
    {
        for (k = 0; k <= m && (p = update[k])->forward[k] == q; k++)
            p->forward[k] = q->forward[k];  //liga las listas
        free(q);
        if (l->header->forward[m] == NIL && m > 0)
            m--;       //si lista vacía en nivel m (es if no while.)
        l->nivel = m;  //fija el nivel
        return (true);
    }
    else
        return (false);  //si no encontró la clave
}
