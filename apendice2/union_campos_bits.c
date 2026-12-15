/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

union buf
{
    struct bts
    {
        struct campos1
        {
            unsigned int signo1 : 1;
            unsigned int exp1 : 11;
            unsigned int man1 : 4;
        } pc1;
        unsigned char b[4];
        struct campos2
        {
            unsigned int man2 : 4;
            unsigned int exp2 : 11;
            unsigned int signo2 : 1; /*el byte más significativo  con dirección mayor*/
        } pc2;
    } pbs;
    double d;
} buffer;
