/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h>
#include <stdlib.h>  //malloc
#include <string.h>
#include <ctype.h>

void expresion(void);  //prototipo. Factor requiere expresión.

char simbolo = '\0';
int nl = 1;  //contador de líneas
int nc = 0;  //contador de caracteres en la línea.
FILE *stream;

void error(int tipo)
{
    putchar('\n');
    printf("(%d,%d): ", nl, nc + 1);
    switch (tipo)
    {
    case 1:
        printf("%s\n", "Esperaba símbolo no terminal");
        break;
    case 2:
        printf("%s\n", "Esperaba signo igual");
        break;
    case 3:
        printf("%s\n", "Esperaba cierre paréntesis");
        break;
    case 4:
        printf("%s\n", "Esperaba abre paréntesis");
        break;
    case 5:
        printf("%s\n", "Esperaba punto");
        break;
    }
}

void getch(void)
{
    if (!feof(stream))
    {
        simbolo = fgetc(stream);
        nc++;
        if (símbolo == '\n')
        {
            nl++;
            nc = 0;
        }
        putchar(simbolo);  //eco en salida estándard
    }
}

void getsimbolo(void)
{
    getch();
    while (isspace(simbolo))
        getch();  //descarta blancos
}

//factor ::= <símbolo terminal> | <símbolo no terminal> | '( ' <expresión> ')'
void factor(void)
{
    if (isalpha(simbolo))
        getsimbolo();
    else if (simbolo == '(')
    {
        getsimbolo();
        expresion();
        if (símbolo == ')')
            getsimbolo();
        else
            error(3);
    }
    else
        error(4);
}
