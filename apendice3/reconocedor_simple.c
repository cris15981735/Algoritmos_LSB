/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>

void error(int e)
{
    printf("Error %d\n", e);
}

char lee(FILE *stream)
{
    return (fgetc(stream));
}

char ch = '\0';

void A(FILE *stream)
{
    if (ch == 'x')
        ch = lee(stream);
    else if (ch == '(')
    {
        ch = lee(stream);
        A(stream);
        while (ch == '+')
        {
            ch = lee(stream);
            A(stream);
        }
        if (ch == ')')
            ch = lee(stream);
        else
            error(1);
    }
    else
        error(2);
}

/* Analiza archivo de texto */
int parser(void)
{
    FILE *stream;
    if ((stream = fopen("inparser.txt", "r")) == NULL)
    {
        fprintf(stderr, "No pudo abrir archivo de entrada.\n");
        return 1;
    }

    /* lee hasta encontrar el final del stream */
    while (!feof(stream))
    {
        ch = lee(stream);
        if (ch == '*')
            break;  //lee ch por adelantado.
        A(stream);
        printf("%s\n", "ok");
    }
    printf("%s\n", "fin");

    fclose(stream);
    return 0;
}

int main(void)
{
    parser();
    return 0;
}
