/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define LARGOLINEA 80  //máximo largo de línea igual a 80 caracteres
char buffer[LARGOLINEA];

int lee_archivo(void)
{
    FILE *stream;
    /* Abre stream para lectura, en modo texto. */
    if ((stream = fopen("input.txt", "r")) == NULL)
    {
        fprintf(stderr, "No pudo abrir archivo de entrada.\n");
        return 1;
    }
    while (!feof(stream)) /* lee hasta encontrar el final del stream */
    {
        fgets(buffer, LARGOLINEA, stream);  //carga buffer
        if (!feof(stream))
        {

            // Aquí debería procesarse la línea
            //printf("%s ", buffer); //muestra las líneas del archivo de entrada
        }
        else
            break;
    }
    fclose(stream); /* close stream */
    return 0;
}

int escribe_archivo(void)
{
    FILE *stream;

    /* Abre stream para escritura, en modo texto. */
    if ((stream = fopen("output.txt", "w")) == NULL)
    {
        fprintf(stderr, "No pudo crear archivo de salida.\n");
        return 1;
    }

    // Aquí debería escribirse el el archivo..
    //fputs(buffer, stream);            imprime línea
    //fprintf(stream, "%d\t", 5);     salida formateada
    //  fputc('\n', stream);                salida caracteres

    fclose(stream); /* close stream */
    return 0;
}
