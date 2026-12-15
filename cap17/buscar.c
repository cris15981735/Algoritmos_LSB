/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int search(pnodo p, int valor)
{
    int i, l, r;
    while (p != NULL)
    {
        l = 0;
        r = p->act - 1;
        while (r >= l)  //búsqueda binaria
        {
            i = (l + r) / 2;
            if (valor <= p->clave[i])
                r = i - 1;
            if (valor >= p->clave[i])
                l = i + 1;
        }
        /* Si (valor < p->clave[0]) r=-1, l=0, (l-r)=1
         Si (valor > p->clave[p->act-1]) r=p->act-1, l=p->act, (l-r)=1
         Si Si (valor == p->clave[i]) r=i-1, l=i+1, (l-r)=2
*/
        r++;
        /* Lo encontró en posición r.  ( l-r=1 => l+1=r => l>r )
         Si no lo encontró: r=0 si (valor < p->clave[0])
                            r=p->act si (valor > p->clave[p->act-1])
*/
        if (l > r)
            return (1);  //lo encontró en posición r del arreglo.
        else
            p = p->pn[r];  //busca en descendiente
    }
    return (0);  //no lo encontró
}
