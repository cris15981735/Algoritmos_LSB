/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int ContarMenor_o_Igual(pnodo t, int k)
{
    if (t == NULL)
        return 0;  //Si es subárbol nulo, no lo cuenta
    else if (t->valor < k)
    {  // Si el valor es menor que k, contar el nodo y además los de ambos subárboles
        return (1 + ContarMenor_o_Igual(t->left, k) + ContarMenor_o_Igual(t->right, k));
    }
    else if (t->valor == k)
    {  // Si valor igual a k, contar el nodo y además sólo los del subárbol izquierdo

        return (1 + ContarMenor_o_Igual(t->left, k));
    }
    else
    {  // Si valor mayor que k, contar sólo los nodos del subárbol izq. Sin incluirlo
        return (ContarMenor_o_Igual(t->left, k));
    }
}
