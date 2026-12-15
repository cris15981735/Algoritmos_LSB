/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int btoi(char *str, int *pvalor)
{
    int i = 0, temp = 0, pot = 1;
    i = strlen(str) - 1;  //índice del dígito menos significativo

    while (i >= 0)
    {
        if (*(str + i) == '1')
        {
            temp += pot;
            printf(" %d  %d \n", temp, pot);
        }
        else if (*(str + i) == '0')
            ;
        else
            return -1;  //no es 1 ó 0
        i--;
        pot *= 2;
    }
    *pvalor = temp;
    return 0;
}
