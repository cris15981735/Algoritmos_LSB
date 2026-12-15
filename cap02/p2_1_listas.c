/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdlib.h>
#include <stdio.h>
#define MAX 5

typedef struct nn
{
    int i1;
    int i2;
    struct nn *next;
} nodo, *pnodo;

pnodo lista1 = NULL;
pnodo lista2 = NULL;

pnodo getnodo(void)
{
    pnodo p;
    if ((p = (pnodo)malloc(sizeof(nodo))) == NULL)
        return (NULL);
    else
        return (p);
}

void Push(pnodo *ref, int dato1, int dato2)
{
    pnodo newnodo;
    if ((newnodo = getnodo()) == NULL)
        exit(1);
    newnodo->i1 = dato1;
    newnodo->i2 = dato2;
    newnodo->next = *ref;
    *ref = newnodo;
}
void crealista(void)
{
    int i;
    for (i = 0; i < MAX; i++)
    {
        Push(&lista1, i, i + 1);
        Push(&lista2, MAX - i, i - 1);
    }
}

pnodo busca(pnodo pp)
{
    pnodo qq = NULL;
    while (pp != NULL)
    {
        qq = pp;
        pp = pp->next;
    }
    return (qq);
}

pnodo busca2(pnodo p, int j, pnodo q)
{
    if (p != NULL)
    {
        while (p->i1 != j)
            p = p->next;
        if (p != NULL)
            while (q != NULL)
            {
                if (p->i2 == q->i1)
                    return (q);
                q = q->next;
            }
        return (NULL);
    }
    return (NULL);
}

int main(void)
{
    pnodo tt;
    crealista();
    printf(" %d \n", (*(busca(lista1))).i1);
    printf(" %d \n", busca(lista2)->i2);
    if ((tt = busca2(lista1, 3, lista2)) != NULL)
        printf("  %d  \n", tt->i2);
    return (0);
}
