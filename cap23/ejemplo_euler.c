/* Capítulo 23. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

n = 2;
npuntos = 20;
a = matrix(1, n, 1, n);  //pide espacio
a[1][1] = 0.;
a[1][2] = 1.;
a[2][1] = -3.;
a[2][2] = -2.;
ic = vector(1, n);
ic[1] = 1.;
ic[2] = 0.;
x = matrix(1, n, 1, npuntos);  //pide espacio

//Resuelve sistema ecuaciones diferenciales.
euler(a, n, x, ic, npuntos, 0.1);

genseq(a, n, x, npuntos, 0.1, 1);
