/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int descartar(pnodo *pbt, int valor)
{
    int i, j, kp;
    pnodo y, z, c, x = *pbt;
    if (x == NULL)
    {
        printf("Error en descartar: Arbol vacío\n");
        return (1);
    }
    if (x->hoja == eshoja)
    {  //borrar valor;
        for (i = x->act - 1; i >= 0 && valor < x->clave[i]; i--)
            ;
        //i es la clave mayor o igual al valor
        if (valor == x->clave[i])
        {
            for (j = i; j < x->act - 1; j++)
                x->clave[j] = x->clave[j + 1];  //mover claves en x;
            x->act--;
            if (debug)
                printf("Borrando %d en hoja\n", valor);
            if (x->act == 0)  //B-Tree queda vacío
            {
                if (debug)
                    printf("B-Tree queda vacío\n");
                *pbt = NULL;
            }
            return (0);
        }
        else
        {
            printf("Error en descartar: clave %d no existe\n", valor);
            return (1);
        }
    }
    else  //no es hoja
    {
        for (i = x->act - 1; i >= 0 && valor < x->clave[i]; i--)
            ;
        //v está en x ssi:
        if (i >= 0 && valor == x->clave[i])  //valor está en x->clave[i]. i está entre 0 y x->cnt-1
        {
            y = x->pn[i];      // y apunta al hermano izquierdo
            z = x->pn[i + 1];  // z apunta al hermano derecho.
            if (y->act > N / 2)
            {
                kp = y->clave[(y->act) - 1];  //mayor descendiente hijo izquierdo
                x->clave[i] = kp;
                if (debug)
                    printf("Borrando con préstamo izquierdo en nodo %d\n", kp);
                descartar(&y, kp);
            }
            else if (z->act > N / 2)
            {
                kp = z->clave[0];  //menor descendiente hijo derecho
                x->clave[i] = kp;
                if (debug)
                    printf("Borrando con préstamo derecho en nodo %d\n", kp);
                descartar(&z, kp);
            }
            else  //merge y con z
            {
                y->clave[y->act] = x->clave[i];
                y->act++;
                //copiar los de z a continuación en y;
                for (j = 0; j < z->act; j++)
                {
                    y->clave[y->act + j] = z->clave[j];
                }
                if (y->hoja == esnodointerno)
                    for (j = 0; j < z->act + 1; j++)
                    {
                        y->pn[y->act + j] = z->pn[j];
                    }  //copia punteros
                y->act += z->act;

                for (j = i; j < x->act - 1; j++)
                    x->clave[j] = x->clave[j + 1];  //mover claves en x;
                for (j = i; j < x->act; j++)
                    x->pn[j] = x->pn[j + 1];  //desplaza punteros en x
                x->act--;
                free(z);
                if (x->act == 0)  //B-Tree disminuye altura
                {
                    free(x);
                    if (debug)
                        printf("Disminuye altura B-Tree\n");
                    *pbt = y;
                }
                if (debug)
                    printf("Borrando con fusión de derecho en nodo izquierdo %d\n", valor);
                descartar(&y, valor);
            }
        }
        else  //valor está en un descendiente de x
        //pn[i] apunta a la página en la que está el valor, o cuyos descendientes contienen el valor.
        {
            i++;  // ahora i es mayor o igual que cero
            c = x->pn[i];
            if (c->act == N / 2)  //nodo descendiente con claves mínimas
            {
                if (i == 0)
                    y = NULL;
                else
                    y = x->pn[i - 1];  //si c no tiene hermano izquierdo: y=NULL
                if (i == x->act)
                    z = NULL;
                else
                    z = x->pn[i + 1];  //si c no tiene hermano derecho: z=NULL

                if (y != NULL && y->act > N / 2)
                {
                    for (j = c->act; j > 0; j--)
                        c->clave[j] = c->clave[j - 1];  //mueve c a la derecha
                    if (c->hoja == esnodointerno)
                        for (j = c->act + 1; j > 0; j--)
                            c->pn[j] = c->pn[j - 1];         //mueve punteros de c a la derecha
                    c->clave[0] = x->clave[i - 1];           //baja uno de x a c
                    c->act++;                                //c queda con mas de N/2.
                    x->clave[i - 1] = y->clave[y->act - 1];  //mayor de y lo sube a x
                    c->pn[0] = y->pn[y->act];                //hijo de y se cuelga como hijo de c
                    y->act--;
                    if (debug)
                    {
                        printf("Deja descendiente con más del mínimo\n");
                        PrtBtree(btree, 1);
                        printf("Borrando %d en nodo descendiente con prestamo de izquierdo \n", valor);
                    }
                    descartar(&c, valor);
                }  //y es nulo o y no tiene (t-1)
                else if (z != NULL && z->act > N / 2)
                {
                    c->clave[c->act] = x->clave[i];  //baja central de x a c.
                    c->act++;                        //c queda con mas de N/2.
                    c->pn[c->act] = z->pn[0];        //pega menores de z a mayores del mayor de c
                    x->clave[i] = z->clave[0];       //el menor de z lo sube a x.
                    for (j = 0; j < z->act - 1; j++)
                        z->clave[j] = z->clave[j + 1];  //mueve claves de z a la izquierda
                    if (z->hoja == esnodointerno)
                        for (j = 0; j < z->act; j++)
                            z->pn[j] = z->pn[j + 1];  //mueve punteros de z a la izquierda
                    z->act--;
                    if (debug)
                    {
                        printf("Deja descendiente con más del mínimo\n");
                        PrtBtree(btree, 1);
                        printf("Borrando %d en nodo descendiente con préstamo de derecho \n", valor);
                    }
                    descartar(&c, valor);
                }
                else  //merge
                {
                    if (y == NULL)  //merge c con z;
                    {
                        c->clave[c->act] = x->clave[i];
                        c->act++;
                        for (j = 0; j < z->act; j++)
                        {
                            c->clave[c->act + j] = z->clave[j];
                        }
                        if (c->hoja == esnodointerno)
                            for (j = 0; j < z->act + 1; j++)
                            {
                                c->pn[c->act + j] = z->pn[j];
                            }
                        c->act += z->act;
                        //correr x (que no es hoja, tiene descendientes)

                        for (j = i; j < x->act - 1; j++)
                            x->clave[j] = x->clave[j + 1];  //mover claves a la izquierda en x;
                        for (j = i + 1; j < x->act; j++)
                            x->pn[j] = x->pn[j + 1];  //desplaza punteros a la izquierda en x
                        x->pn[i] = c;
                        x->act--;
                        if (x->act == 0)  //B-Tree disminuye altura
                        {
                            free(x);
                            *pbt = c;
                            if (debug)
                                printf("Disminuye altura\n");
                        }
                        free(z);
                        if (debug)
                        {
                            printf("mezcla c con z. Deja descendiente con más del mínimo por fusión\n");
                            PrtBtree(btree, 1);
                            printf("Borrando %d en nodo descendiente con fusión de derecho \n", valor);
                        }
                        descartar(&c, valor);
                    }
                    else  // merge c con y;   Código es similar al del if.
                    {
                        y->clave[y->act] = x->clave[i - 1];
                        y->act++;
                        for (j = 0; j < c->act; j++)
                        {
                            y->clave[y->act + j] = c->clave[j];
                        }
                        if (y->hoja == esnodointerno)
                            for (j = 0; j < c->act + 1; j++)
                            {
                                y->pn[y->act + j] = c->pn[j];
                            }
                        y->act += c->act;
                        //correr x
                        for (j = i - 1; j < x->act - 1; j++)
                            x->clave[j] = x->clave[j + 1];  //mover claves en x;
                        for (j = i; j < x->act; j++)
                            x->pn[j] = x->pn[j + 1];  //desplaza punteros en x
                        x->pn[i - 1] = y;
                        x->act--;
                        if (x->act == 0)  //B-Tree disminuye altura
                        {
                            free(x);
                            *pbt = y;
                            if (debug)
                                printf("Disminuye altura\n");
                        }
                        free(c);
                        if (debug)
                        {
                            printf("mezcla c con y\n");
                            PrtBtree(btree, 1);
                            printf("Borrando %d en nodo descendiente con fusión en izquierdo \n", valor);
                        }
                        descartar(&y, valor);
                    }
                }
            }
            else  //nodo descendiente con claves mayores que el número mínimo. ( >= t)
            {
                if (debug)
                    printf("Borrando %d en nodo descendiente con más claves que el mínimo\n", valor);
                descartar(&c, valor);
            }
        }
        return (0);  //finalizan recursiones por el fondo.
    }
}
