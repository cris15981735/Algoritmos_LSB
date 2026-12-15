/* Capítulo 24. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void FFT(short int dir, long m, double *x, double *y)
{
    int n, nn, nmedios, nivel, i, j, k, i1;
    double w1, w2, wn1, wn2, tx, ty, tw, t1, t2;

    for (k = 0, n = 1; k < m; k++)
        n *= 2;  //n=2^m   genera número de puntos a partir de m

    //void bitreverse(int *x, int n)
    nmedios = n >> 1;
    for (i = 1, j = nmedios; i < n - 2; i++)
    {
        //printf("i=%d j=%d\n",i,j);
        if (i < j)
        {
            tx = x[i];
            ty = y[i];
            x[i] = x[j];
            y[i] = y[j];
            x[j] = tx;
            y[j] = ty;
        }
        //j contador binario. Incrementa en uno la posición más significativa.
        //y desplaza a la derecha las reservas.
        for (k = nmedios; k <= j; k >>= 1)
        {
            j -= k;
        }
        j += k;
    }

    /* Calcula FFT */

    nn = 1;
    //wn = w2 = -1+j0;  En el primer nivel son series de dos puntos
    wn1 = -1.0;
    wn2 = 0.0;

    for (nivel = 0; nivel < m; nivel++)
    {
        nn = 2 * nn;                    //series de nn puntos. Con  nn=2^(nivel+1)
        for (j = 0; j < n; j = j + nn)  //Para todos los n elementos en grupos de nn
        {
            //w  = 1+j0;
            w1 = 1.0;
            w2 = 0.0;
            for (k = 0; k < nn / 2; k++)  //Se aplica mariposa a los pares (k+j,  k+j+nn/2)
            {
                i = k + j;
                i1 = i + nn / 2;
                //t  = w*S[k+j+nn/2];
                t1 = w1 * x[i1] - w2 * y[i1];
                t2 = w1 * y[i1] + w2 * x[i1];
                //u  = S[k+j];
                //S[k+j+nn/2] = u -  t;
                x[i1] = x[i] - t1;
                y[i1] = y[i] - t2;
                //S[k+j]      = u + t ; //Operación mariposa.
                x[i] += t1;
                y[i] += t2;
                //w * = wn ;
                tw = w1 * wn1 - w2 * wn2;
                w2 = w1 * wn2 + w2 * wn1;
                w1 = tw;
            }
        }
        //wn = sqrt(wn) ;  Al subir de nivel se requiere la raíz cuadrada de la anterior.
        wn2 = sqrt((1.0 - wn1) / 2.0);
        if (dir == 1)
            wn2 = -wn2;
        wn1 = sqrt((1.0 + wn1) / 2.0);
    }
    /* Escalamiento para transformada inversa */
    if (dir == -1)
        for (i = 0; i < n; i++)
        {
            x[i] /= n;
            y[i] /= n;
        }
}
