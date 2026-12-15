/* Capítulo 21. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

pnodo ReversarLista(pnodo x)
{
    pnodo y, t;
    if (x != NULL)
    {                       //x->padre=NULL;
        y = x->hermano;     //Inicia siguiente del primero de la lista.
        x->hermano = NULL;  //Inicia el primer nodo como el último o fin de lista
        while (y != NULL)
        {                    //y->padre=NULL;
            t = y->hermano;  //salva dirección del siguiente
            y->hermano = x;  //apunta hacia atrás
            x = y;
            y = t;  //recorre la lista
        }
    }
    return (x);
}
