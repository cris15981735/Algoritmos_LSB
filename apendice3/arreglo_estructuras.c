/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Ejemplo con streams. Con datos de archivo se escribe un arreglo */

#include <stdio.h>
//El archivo testwr.txt debe estar estructurado en lineas.
//Cada linea debe estar formateada según:  <sep>entero<sep>char<eol>
//Donde <sep> pueden ser espacios o tabs.
//El entero debe ser de dos dígitos, si en el string de formato del fscanf figura como %2d.

struct mystruct
{
    int i;
    char ch;
};
#define ITEMS 20
struct mystruct arr[ITEMS];
FILE *stream;

int main(void)
{
    int i, jj;
    char cc;
    /* Abre stream para lectura, en modo texto. */
    if ((stream = fopen("testwr.txt", "r")) == NULL)
    {
        fprintf(stderr, "No pudo abrir archivo de entrada.\n");
        return 1;
    }
    for (i = 0; i < ITEMS; i++)
    {
        fscanf(stream, "%d %c", &jj, &cc);  //lee variables según tipo.
        if (feof(stream))
            break;
        arr[i].i = jj;
        arr[i].ch = cc;  //llena items del arreglo
    }
    fclose(stream); /* close stream */

    for (i = 0; i < ITEMS; i++)
    {
        printf("%d %c\n", arr[i].i, arr[i].ch);  // muestra el arreglo
    }
    return 0;
}
