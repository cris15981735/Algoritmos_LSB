/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int btoi(char *str, int *pvalor)
{
    int i = 0, largo = 0, temp = 0;
    largo = strlen(str) - 1;  //índice del dígito menos significativo

    while (i <= largo)
    {
        if (*(str + i) == '1')
            temp += (int)pow(2, largo - i);
        //suma las potencias presentes de dos, desde la más significativa.
        else if (*(str + i) == '0')
            ;
        else
            return -1;  //no es 1 ó 0
        i++;
    }
    *pvalor = temp;  //retorno por referencia
    return 0;
}
