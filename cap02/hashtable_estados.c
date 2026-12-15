/* Capítulo 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef enum
{
    vacio,
    ocupado,
    descartado
} state;

typedef struct hcelda
{
    int clave;
    state estado;
} celda;

#define B 10             /* 10 celdas */
static celda hashtab[B]; /*arreglo de celdas */
static int ocupados;     //ocupados de la tabla
