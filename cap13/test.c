/* Capítulo 13. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

void ImprimeNodo(arbol t, int h)
{
    int i;
    for (i = 0; i < h; i++)
        putchar('\t');
    if (t == NULL)
    {
        putchar('*');
        putchar('\n');
    }
    else
        printf("%d\n", t->clave);
}

void MuestraArbol(arbol t, int h)
{
    if (t == NULL)
        ImprimeNodo(t, h);
    else
    {
        MuestraArbol(t->right, h + 1);
        ImprimeNodo(t, h);
        MuestraArbol(t->left, h + 1);
    }
}

arbol insertarrecursivo(tipoclave valor, arbol T) /* recursivo */
{
    if (T == NULL)
    {
        T = (arbol)malloc(sizeof(nodo));
        if (T == NULL)
            printf("Rebalse del heap!\n");
        else
        {
            T->clave = valor;
            T->left = T->right = NULL;
        }
    }
    else if (valor < T->clave)
        T->left = insertarrecursivo(valor, T->left);
    else if (valor > T->clave)
        T->right = insertarrecursivo(valor, T->right);
    else
        Error(1, valor);
    return (T);
}

#define maxnodos 2

arbol CreaArbol(arbol t, tipoclave a[])
{
    int i;

    for (i = 0; i < maxnodos; i++)
        if (insertarrecursivo(a[i], t) == NULL)
            printf("error en inserción\n");
    return t;
}

/*Probar con:
 *
 *        4 4        4                4        4         4
 *      /     \     / \             / \       / \       / \
 *    2       6 2      6          2     6   2     6   2    6
 *                /               \              /             \
 *              1                   3          5               7
*/

//Variables para mantener el árbol.
arbol root = NULL;
tipoclave arr[maxnodos] = {2, 6};  //orden de ingreso de claves

void main(void)
{
    root = insertarrecursivo(4, root);  //crea raíz
    CreaArbol(root, arr);               //agrega nodos
    MuestraArbol(root, 1);
    //comenzar test

    //…………..
    root = delarbol(root);  //despedida limpia
}
