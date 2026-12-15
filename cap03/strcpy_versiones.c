/* Capítulo 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void strcpy2(char destino[], const char fuente[])
{
    int i = 0;
    while ((destino[i] = fuente[i]) != '\0')
        i++;
}

// Moviendo los punteros. Resolviendo precedencia por asociatividad.
void strcpy3(char *destino, const char *fuente)
{
    while ((*destino++ = *fuente++) != '\0')
        ;  //Trae el valor, luego incrementa puntero.
}

// Finalmente el fin de string '\0' equivale a valor lógico falso
void strcpy4(char *destino, const char *fuente)
{
    while (*destino++ = *fuente++)
        ;
}
