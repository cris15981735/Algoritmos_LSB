/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int NumerodeHojas(pnodo t)
{
    int total = 0;
    //Si árbol vacío, no hay hojas
    if (t == NULL)
        return 0;
    // Si es hoja, la cuenta
    if (t->left == NULL && t->right == NULL)
        return 1;
    //cuenta las hojas del subárbol izquierdo
    if (t->left != NULL)
        total += NumerodeHojas(t->left);
    //cuenta las hojas del subárbol derecho
    if (t->right != 0)
        total += NumerodeHojas(t->right);  //
    return total;                          //total de hojas en subárbol
}
