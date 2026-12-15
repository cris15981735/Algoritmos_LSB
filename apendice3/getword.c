/* Apéndice 3. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

getword(char *buffer, int nl)
{
    char id[LARGOLINEA];
    int i, j, estado;
    for (i = 0, estado = 0, j = 0; i < strlen(buffer); i++)
    {
        switch (estado)
        {
        case Esperando_letra:
            if (isspace(buffer[i]))
                continue;
            else if (isalpha(buffer[i]))
            {
                estado = Almacenando_id;
                id[j] = buffer[i];
                j++;
            }
            else
                ;  //No es letra. Descarta char.
            break;
        case Almacenando_id:
            if (isalnum(buffer[i]))
            {
                id[j] = buffer[i];
                j++;
            }  //forma id
            else if (!isalnum(buffer[i]))
            {
                estado = Esperando_letra;
                id[j] = '\0';  //termina string
                j = 0;         //reset posición
                               //printf("%s %d\n", id, nl); //muestra los identificadores y la línea

                // Aquí debería hacerse algo con el identificador
                root = insert(id, root, nl);  //Ejemplo: lo inserta en árbol
            }
            break;
        }
    }
}
