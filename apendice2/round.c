/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

double round(double t, unsigned int i)
{ /*no puede redondear a mas de 15 cifras  */
    if (i < 16)
        switch (i)
        {
        case 2:
            t += 0.5e-2;
            break;
        case 3:
            t += 0.5e-3;
            break;
        case 4:
            t += 0.5e-4;
            break;
        case 5:
            t += 0.5e-5;
            break;
        case 6:
            t += 0.5e-6;
            break;
        case 7:
            t += 0.5e-7;
            break;
        case 8:
            t += 0.5e-8;
            break;
        case 9:
            t += 0.5e-9;
            break;
        case 10:
            t += 0.5e-10;
            break;
        case 11:
            t += 0.5e-11;
            break;
        case 12:
            t += 0.5e-12;
            break;
        case 13:
            t += 0.5e-13;
            break;
        case 14:
            t += 0.5e-14;
            break;
        case 15:
            t += 0.5e-15;
            break;
        }
    return (t);
}
