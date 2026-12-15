/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//expresión ::= <término> {',' <termino>}
void expresion(void)
{
    termino();
    while (símbolo == ',')
    {
        getsimbolo();
        termino();
    }
}

// producción ::= <símbolo no terminal> '=' <expresión> '.'
void produccion()
{
    if (isupper(simbolo))
        getsimbolo();
    else
        error(1);
    if (símbolo == '=')
        getsimbolo();
    else
        error(2);
    expresion();
    if (simbolo != '.')
        error(5);
}

/* Lectura de archivo de texto */
int bnfparser(void)
{
    /* Abre stream para lectura, en modo texto. */
    if ((stream = fopen("bnfparser.txt", "r")) == NULL)
    {
        fprintf(stderr, "No pudo abrir archivo de entrada.\n");
        return 1;
    }

    /* lee hasta encontrar el final del stream */
    while (!feof(stream))
    {
        getsimbolo();
        if (simbolo == '*')
            break;
        produccion();
    }
    printf("%s numero de lineas =%d\n", "fin de archivo", nl);

    fclose(stream); /* close stream */
    return 0;
}

int main(void)
{
    bnfparser();
    return 0;
}
