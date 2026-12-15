/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

FILE *streami, *streamo;
char ch;
#define p() putc(ch, streamo);
#define g() ch = getc(streami)
void parser(void)
{
    char word[LARGOID];
    char equiv[LARGOID];
    int j, state;
    pcelda p;
    for (state = 0, j = 0; !feof(streami); g())
    {
        switch (state)
        {
        case EsperaID:
            if (isspace(ch))
            {
                p();
                continue;
            }
            else if (isalpha(ch))
            {
                state = GetId;
                word[j++] = ch;
            }
            else if (ch == '#')
            {
                state = BuscaDefine;
                j = 0;
            }
            else
                p();  //se traga hasta final de línea
            break;
        case GetId:
            if (isalnum(ch))
            {
                word[j++] = ch;
            }
            else
            {
                if (!isalnum(ch))
                {
                    state = EsperaID;
                    word[j] = '\0';
                    j = 0;
                    //printf("%s\n",word);
                    if ((p = buscar(word)) != NULL)  //busca identificador
                    {
                        //printf("%s -> %s\n", p->definicion, p->equivalencia);
                        fprintf(streamo, p->equivalencia);  //lo reeemplaza
                    }
                    else
                        fprintf(streamo, word);
                }
                p();
            }
            break;
        case BuscaDefine:
            if (isalnum(ch))
            {
                word[j++] = ch;
            }
            else if (!isalnum(ch))
            {
                word[j] = '\0';
                j = 0;
                if (strcmp(word, "define") == 0)
                {
                    state = EsperaDef;
                    //printf("pre=%s\n",word);
                }
                else
                {
                    state = EsperaID;
                    putc('#', streamo);
                    fprintf(streamo, word);
                    p();
                }
            }
            break;
        case EsperaDef:
            if (isspace(ch))
                continue;
            else if (isalpha(ch))
            {
                state = GetDef;
                word[j++] = ch;
            }
            break;
        case GetDef:
            if (isalnum(ch))
            {
                word[j++] = ch;
            }
            else if (!isalnum(ch))
            {
                state = EsperaEquiv;
                word[j] = '\0';
                j = 0;
                //printf("Definición =%s\n",word);
            }
            break;
        case EsperaEquiv:
            if (isspace(ch))
                continue;
            else if (isgraph(ch))
            {
                state = GetEquiv;
                equiv[j++] = ch;
            }
            break;
        case GetEquiv:
            if (isgraph(ch))
            {
                equiv[j++] = ch;
            }
            else if (!isgraph(ch))
            {
                state = EsperaID;
                equiv[j] = '\0';
                j = 0;
                //printf("insertar valor equivalente en tabla=%s\n", equiv);
                // Aquí debería insertar la palabra word y su equivalencia.
                if ((p = buscar(word)) != NULL)
                    descarte(word);  //permite redefinición
                inserte(word, equiv);
            }
            break;
        }
    }
}
