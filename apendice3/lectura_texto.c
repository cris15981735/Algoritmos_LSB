/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Ejemplo con streams. Lectura de archivo de texto formateado */

#include <stdio.h>
//El archivo testwr.txt debe estar estructurado en líneas.
//Cada línea debe estar formateada según:  <sep>entero<sep>char<eol>
//Donde <sep> pueden ser espacios o tabs.
//El entero debe ser de dos dígitos, si en el string de formato del fscanf figura como %2d.

FILE *stream;

int main(void)
{
    int jj;
    char cc;

    /* Abre stream para lectura, en modo texto. */
    if ((stream = fopen("testwr.txt", "r")) == NULL)
    {
        fprintf(stderr, "No pudo abrir archivo de entrada.\n");
        return 1;
    }

    /* lee hasta encontrar el final del stream */
    for (;;)
    {
        fscanf(stream, "%d %c", &jj, &cc);  //lee variables según su  tipo y estructura de línea.
        if (feof(stream))
            break;
        printf("%d %c\n", jj, cc);  //sólo muestra las líneas del archivo
    }

    fclose(stream); /* close stream */
    return 0;
}
