/* Capítulo 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void UsaArregloDinámico(unsigned int size)
{
    int *Arreglo;
    int i;

    /*Usar el arreglo antes de asignarlo, provoca errores */

    if ((Arreglo = (int *)malloc(size * sizeof(int))) == NULL)
    {
        printf("Memoria insuficiente para Arreglo\n");
        exit(1);
    }
    /* Se puede usar el Arreglo. Pero sus valores no están iniciados.  */
    for (i = 0; i < size; i++)
        Arreglo[i] = 0;  //

    /* aquí puede usarse el arreglo…..*/

    free(Arreglo); /*después de devolver el bloque no se puede referenciar el Arreglo  */
}
