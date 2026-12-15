/* Capítulo 6. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef struct lnode
{
    int valor;
    struct lnode *next;
} nodol, *pnodol;  //tipos de la cola
#define creacola()                         \
    pnodol pfondo = malloc(sizeof(nodol)); \
    pnodol plista = pfondo;                \
    plista->next = NULL;

#define encole()                          \
    pfondo->next = malloc(sizeof(nodol)); \
    pfondo = pfondo->next;                \
    pfondo->next = NULL;                  \
    pfondo->valor = t->valor;

#define imprimacola()                  \
    while (plista->next != NULL)       \
    {                                  \
        pfondo = plista;               \
        plista = plista->next;         \
        printf(" %d ", plista->valor); \
        free(pfondo);                  \
    }
