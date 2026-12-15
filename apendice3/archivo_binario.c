/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>

struct mystruct
{
    int i;
    char ch;
};

int main(void)
{
    FILE *stream;
    struct mystruct s;
    int j;
    /* sobreescribe y lo abre para escritura o lectura en modo binario */
    if ((stream = fopen("TEST.bin", "w+b")) == NULL)
    {
        fprintf(stderr, "No se puede crear archivo de salida.\n");
        return 1;
    }

    for (j = 0; j < 20; j++)
    {
        s.i = j;
        s.ch = 'A' + j;
        fwrite(&s, sizeof(s), 1, stream); /* write struct s to file */
    }

    /* seek to the beginning of the file */
    fseek(stream, SEEK_SET, 0);

    /* lee y despliega los datos */
    for (j = 0; j < 20; j++)
    {
        fread(&s, sizeof(s), 1, stream);
        printf("%d %c\n", s.i, s.ch);
    }

    fclose(stream); /* close file */
    return 0;
}
