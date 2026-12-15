/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Debe buscarse antes de insertar. Si la clave ya estaba, cambia B-Tree.
void inserte(pnodo *pbt, int valor)
{
    pnodo p = *pbt, s;
    if (p == NULL)
    {
        p = CreaNodo();  //si árbol vacío, crea la raíz
        if (p == NULL)
        {
            printf("Error creación de nodo raíz");
            exit(1);
        }
        else
        {
            p->act = 1;
            p->hoja = eshoja;
            p->clave[0] = valor;
            *pbt = p;
        }
    }
    else if (p->act == N)  //nodo raíz lleno
    {
        s = CreaNodo();
        if (s == NULL)
        {
            printf("Error creación de nueva raíz");
            exit(1);
        }
        *pbt = s;
        s->hoja = esnodointerno;
        s->pn[0] = p;
        split(s, 0, p);
        insertenolleno(s, valor);
    }
    else
        insertenolleno(p, valor);
}
