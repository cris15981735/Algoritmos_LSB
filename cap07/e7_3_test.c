/* Capítulo 7. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

//Test de las funciones
void main(void)
{
    DejarTablaVacia();
    PrtTabla();
    PrtItem(buscar(5));
    descartar(5);
    insertar(5);
    PrtItem(buscar(5));
    PrtItem(buscar(6));
    insertar(5);
    descartar(6);
    insertar(6);
    PrtItem(buscar(6));
    insertar(7);
    PrtTabla();

    DejarTablaVacia();
    insertar(6);
    insertar(7);
    insertar(16);
    descartar(7);
    insertar(5);
    insertar(26);
    PrtTabla();

    DejarTablaVacia();
    insertar(5);
    insertar(6);
    insertar(7);
    insertar(15);
    descartar(6);
    descartar(7);
    insertar(25);
    insertar(26);
    PrtTabla();
}
