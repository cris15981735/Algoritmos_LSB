/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define nmax 20  //Máximo número de Iteraciones.

float NewtonRaphson(float (*pfuncion)(float), float x1, float x2, float tolerancia)
{
    int k;
    float dx, x;
    x = 0.5 * (x1 + x2);  //Intento inicial.
    for (k = 1; k <= nmax; k++)
    {
        dx = (*pfuncion)(x);  //se invoca a la función cuyo nombre se pasa como primer argumento.
        x -= dx;              //nuevo valor

        if ((x < x1) || (x > x2))
        {
            printf("Salta fuera del intervalo");
            exit(1);
        }
        if (fabs(dx) < tolerancia)
            return (x);  //Converge.
    }
    printf("No converge en %d iteraciones.\n", nmax);
    exit(1);
    return (0.0);  //Para evitar warning.
}
