/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int procesa_archivos(void)
{
    /* Abre stream para lectura, en modo texto. */
    if ((streami = fopen("input6.c", "r")) == NULL)
    {
        fprintf(stderr, "No pudo abrir archivo de entrada.\n");
        return 1;
    }
    /* Abre stream para escritura, en modo texto. */
    if ((streamo = fopen("output6.c", "w")) == NULL)
    {
        fprintf(stderr, "No pudo abrir archivo de salida.\n");
        return 1;
    }
    /* lee hasta encontrar el final del stream */
    while (!feof(streami))
    {
        g();  //lee uno por adelantado
        if (!feof(streami))
        {
            parser();
            //putchar(ch);
        }
        else
            break;
    }
    fclose(streami); /* close stream */
    fclose(streamo);
    return 0;
}

int main(void)
{
    makenull();
    procesa_archivos();

    return 0;
}
