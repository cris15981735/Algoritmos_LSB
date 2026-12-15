/* Capítulo 15. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef int data;

typedef struct node
{
    struct node *left, *right;
    int nivel;
    data clave;
} nodo, *pnodo;
typedef pnodo arbol;

//Varibles globales
pnodo nil;
nodo centinela;

void initglobalvariables()
{
    nil = &centinela;
    nil->nivel = 0;  //nivel del centinela, está bajo las hojas.
    nil->left = nil;
    nil->right = nil;
}
