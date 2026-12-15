/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef enum
{
    vacio,
    ocupado,
    descartado
} state;

typedef struct moldecelda
{
    int clave;
    state estado;
} tcelda;

#define B 10              /* 10 celdas */
static tcelda hashtab[B]; /*tabla de estructura */
int n;                    //ocupados de la tabla
