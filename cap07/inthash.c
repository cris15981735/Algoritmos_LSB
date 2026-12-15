/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

typedef unsigned long int u32;  //32 bits
typedef unsigned int u16;       //16 bits

/* Mezcla los números de la clave, asumiendo enteros de 32 bits.
 * Robert Jenkin */
u16 inthash(u32 key)
{
    key += (key << 12);
    key ^= (key >> 22);
    key += (key << 4);
    key ^= (key >> 9);
    key += (key << 10);
    key ^= (key >> 2);
    key += (key << 7);
    key ^= (key >> 12);
    return (u16)key % B;
}
