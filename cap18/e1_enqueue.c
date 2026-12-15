/* Capítulo 18. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void enqueue(pnodo *r, int valor)
{
    pnodo p, q = *r, n = getnodo(valor);
    if (q == NULL)
        *r = n;  //pagoda nula, inserción trivial
    else
    {
        p = q->right;
        if (valor >= p->prioridad)  // nuevo al inicio lista derecha
        {
            n->right = q->right;
            q->right = n;
        }
        else if (valor <= q->prioridad)  //reemplaza raíz en fondo lista izquierda
        {
            n->left = q->left;
            q->left = n;
            *r = n;
        }
        else  //hay que recorrer la lista
        {
            while (valor < p->right->prioridad)
                p = p->right;
            n->right = p->right;  //pega al nuevo el descendiente derecho
            p->right = q->right;  //pega inicio de lista de q en p
            q->right = n;         //acorta lista derecha
            n->left = p->left;    //resto de lista derecha la pega a la izquierda del nuevo
            p->left = n;
        }
    }
} /* enqueue */
