/* Capítulo 16. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int opl = 0;
int opr = 0;

#define rrotm(t)                   \
    do                             \
    {                              \
        {                          \
            temp = t;              \
            t = t->left;           \
            temp->left = t->right; \
            t->right = temp;       \
            opr++;                 \
        }                          \
    } while (0)

#define lrotm(t)                   \
    do                             \
    {                              \
        {                          \
            temp = t;              \
            t = t->right;          \
            temp->right = t->left; \
            t->left = temp;        \
            opl++;                 \
        }                          \
    } while (0)
