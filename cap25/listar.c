/* Capítulo 25. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void prtList(register list l)
{
    register int k, cnt, punteros, acum;
    register pnodo p, q;
    int claves[MaxNumberOfLevels];
    k = l->nivel;
    punteros = 0;
    do
    {
        p = l->header;  //imprime nodos de nivel k
        if (k >= 0 && p->forward[k] != NIL)
            printf("k=%d ->", k);
        cnt = 0;
        while (q = p->forward[k], q->clave != INT_MAX)
        {  //printf("%d ", q->clave);
            p = q;
            cnt++;
            punteros++;
        }
        if (cnt == 0)
            printf("Lista vacía\n");
        else
            printf("N=%d \n", cnt);
        //muestra el número de nodos en el nivel k
        claves[k] = cnt;
        k--;
    } while (k >= 0);

    if (cnt > 0)
    {
        for (acum = 0, k = l->nivel; k >= 0; k--)
        {
            printf("%d ", claves[k] - acum);
            acum = claves[k];
        }  //imprime nodos en cada nivel
        putchar('\n');
    }
    if (punteros)
        printf("Punteros por clave=%f \n", (float)punteros / (float)cnt);
}
