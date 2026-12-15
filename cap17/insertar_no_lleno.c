/* Capítulo 17. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void insertenolleno(pnodo x, int valor)
{
    int i;
    if (x->hoja == eshoja)
    {
        for (i = x->act - 1; i >= 0 && valor < x->clave[i]; i--)
            x->clave[i + 1] = x->clave[i];  //crea un espacio
        //i apunta a clave menor que el valor

        x->clave[i + 1] = valor;
        x->act++;  //solo se inserta en hojas
    }
    else
    {
        for (i = x->act - 1; i >= 0 && valor < x->clave[i]; i--)
            ;  //búsqueda secuencial
        i++;   //pn[i] apunta a la hoja donde debe insertarse. Ahora i es mayor o igual que cero
        if (x->pn[i]->act == N)
        {
            split(x, i, x->pn[i]);
            if (valor > x->clave[i])
                i++;  //fija puntero en el descenso.
        }
        insertenolleno(x->pn[i], valor);  //recursiva por el fondo
    }
}
