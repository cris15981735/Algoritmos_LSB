/* Capítulo 22. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void enqueue(pnodo n, queue *q)
{
    if (*q == NULL)
    { /* encola en heap vacío */
        *q = n;
    }
    else
    { /* considera n como un heap de un elemento, y lo enlaza con q */
        if ((*q)->prioridad < n->prioridad)
        { /* q permanece como raíz */
            n->left = (*q)->down;
            (*q)->down = n;
        }
        else
        {                       /* n se promueve como nueva raíz */
            (*q)->left = NULL;  //asegura que la raíz vieja no tiene hermanos.
            n->down = *q;
            *q = n;  //cambia la raíz
        }
    }
} /* enqueue */
