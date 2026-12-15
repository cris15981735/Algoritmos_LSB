/* Capítulo 25. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#define false 0
#define true 1
typedef char boolean;

#define MaxNumberOfLevels 16  //sirve hasta para log(n)=16 => n=2^16
#define MaxLevel (MaxNumberOfLevels - 1)
#define newNodeOfLevel(k) (pnodo) malloc(sizeof(nodo) + (k) * sizeof(pnodo))

typedef int TipoClave;
typedef int TipoValor;
typedef struct nodeStructure
{
    TipoClave clave;
    TipoValor valor;                  //otro valor almacenado en el nodo.
    struct nodeStructure *forward[1]; /* arreglo de punteros de largo variable */
} nodo, *pnodo;
