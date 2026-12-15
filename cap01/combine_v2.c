/* Capítulo 1. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void combine(int a[], int n, int k)
{
    int p, b;
    mostrarcomb(a, k);  //escribe la inicial
    p = 1;
    while (p <= k)
    {
        if (a[k + 1 - p] < n + 1 - p)  //si es menor genera la siguiente
        {
            b = a[k + 1 - p];  //en b recuerda la cifra que debe incrementarse en uno
            while (p >= 1)
            {
                a[k + 1 - p] = b + 1;  //produce secuencia de sucesores.
                b++;
                p--;
            }
            mostrarcomb(a, k);
            p = 1;
        }
        else
            p++;  //si es igual aumenta p
    }
}
