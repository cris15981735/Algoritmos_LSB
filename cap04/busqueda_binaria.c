/* Capítulo 4. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int BusquedaBinaria(Tipo A[], Indice Inf, Indice Sup, Tipo Clave)
{
    Indice M;

    while (verdadero)
    {
        M = (Inf + Sup) / 2;
        if (Clave < A[M])
            Sup = M - 1;
        else if (Clave > A[M])
            Inf = M + 1;
        else
            return M;
        if (Inf > Sup)
            return (noencontrado);
    }
}
