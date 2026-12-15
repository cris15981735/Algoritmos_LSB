/* Capítulo 25. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

list lista;            //variable del skip list
#define sampleSize 79  //65536

int main(void)
{
    register int i, k;
    TipoClave keys[sampleSize];  //arreglo con valores.
    TipoValor v;
    clock_t start, stop;  //tipo definido en time.h
    int totaltime = 0;
    //printf("max=%d\n",INT_MAX);
    printf("Prob=%f\n", ((float)Mascara) / ((float)(Mascara + 1)));
    start = clock();

    init();
    lista = newList();

    for (k = 0; k < sampleSize; k++)
    {
        keys[k] = k;  //puede también guardarse en forma descendente, o aleatoria.
        insertar(lista, keys[k], keys[k]);
        //prtList(lista);putchar('\n');
    }
    prtList(lista);
    putchar('\n');

    for (k = 0; k < sampleSize; k++)
    {
        if (!descartar(lista, keys[k]))
            printf("Error en descartar\n");
        //prtList(lista); putchar('\n');
    }
    prtList(lista);
    putchar('\n');  //debe quedar vacía

    for (k = 0; k < sampleSize; k++)
    {
        keys[k] = k;  //random();
        insertar(lista, keys[k], keys[k]);
        //prtList(lista);putchar('\n');
    }

    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < sampleSize; k++)
        {
            if (!buscar(lista, keys[k], &v))
                printf("Error en búsqueda #%d,#%d\n", i, k);
            if (v != keys[k])
                printf("Búsqueda retorna valor errado\n");
        };
        for (k = 0; k < sampleSize; k++)
        {
            if (!descartar(lista, keys[k]))
                printf("Error en descartar\n");
            keys[k] = k;  //random();
            insertar(lista, keys[k], keys[k]);
        }
    }
    //quedan los nodos en la lista
    freeList(lista);
    //debe quedar vacía.
    free(NIL);
    stop = clock();
    totaltime += (stop - start);  // Mantiene el tiempo usado por la acción. Aproximadamente.
    printf("Tiempo acumulado      = %d [ticks]\n", totaltime);
    printf("\nFin de test.\n");
    return (0);
}
