/* Capítulo 1. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void combine(int a[], int n, int k)
{
    int j, i = k, t;
    mostrarcomb(a, k);
    while (1)
    {
        t = n - k;
        while (a[i] == t + i && i > 0)
            i--;
        //La posición i marca una cifra menor a la máxima en esa posición.

        if (i == 0)
            break;         //para asegurar el término del lazo while externo
        t = a[i] - i + 1;  // completa la combinación con los sucesores.
        for (j = i; j <= k; j++)
            a[j] = t + j;

        mostrarcomb(a, k);
        i = k;  /revisa la siguiente.
    }
}
