/* Capítulo 25. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

int randomLevel(void)
{
    register int nivel = 0;
    register int b;
    do
    {
        b = randomBits & Mascara;  //inspecciona últimos nbits
        if (!b)
            nivel++;  //en (1<<nbits)-1 de (1<<nbits) casos incrementa nivel
        randomBits >>= nbits;
        randomsLeft--;
        if (randomsLeft == 0)  // Cuando se acaban, invoca al generador
        {
            randomBits = mrandom();              //recarga número aleatorio
            randomsLeft = BitsInRandom / nbits;  //reinicia  pasadas
        }
    } while (!b);

    return (nivel > MaxLevel ? MaxLevel : nivel);
}
