/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//en la posición i-esima de x ingresa la clave central de y.
//Pega el nuevo nodo z, en la posición (i+1) de x.
void split(pnodo x, int i, pnodo y)
{
    int j;
    pnodo z = CreaNodo();
    if (z == NULL)
    {
        printf("Error creación de nodo. Split");
        exit(1);
    }
    z->hoja = y->hoja;
    z->act = N / 2;  //z es hermana de y. Y se le copian los (t-1) superiores de y.
    for (j = 0; j < N / 2; j++)
        z->clave[j] = y->clave[j + N / 2 + 1];  //copia claves en z
    if (y->hoja == esnodointerno)               //si no es hoja
        for (j = 0; j < (N / 2) + 1; j++)
            z->pn[j] = y->pn[j + (N / 2) + 1];  //copia punteros en z
    y->act = N / 2;                             //se desactivan las claves de la mitad superior de y
    for (j = x->act + 1; j > i; j--)
        x->pn[j] = x->pn[j - 1];  //desplaza punteros en x

    x->pn[i + 1] = z;
    for (j = x->act; j > i; j--)
        x->clave[j] = x->clave[j - 1];  //desplaza claves en x
    x->clave[i] = y->clave[N / 2];      //asciende clave central del lleno
    x->act++;
}
