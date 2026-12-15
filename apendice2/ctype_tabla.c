/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

const unsigned char _ctype_[129] = {
    0, /*retorna falso para EOF */
    _C, _C, _C, _C, _C, _C, _C, _C,
    _C, _C | _S, _C | _S, _C | _S, _C | _S, _C | _S, _C, _C, /* bs, tab, lf, vt, ff, cr, so, si */
    _C, _C, _C, _C, _C, _C, _C, _C,
    _C, _C, _C, _C, _C, _C, _C, _C,
    _S, _P, _P, _P, _P, _P, _P, _P, /* space, !, ", #, $, %, &, ' */
    _P, _P, _P, _P, _P, _P, _P, _P, /* (, ), *, +, , , -, . , /     */
    _N, _N, _N, _N, _N, _N, _N, _N, /* 0, 1, 2, 3, 4, 5, 6, 7 */

    _N, _N, _P, _P, _P, _P, _P, _P,                               /* 8, 9, :, ;, <, =, >, ? */
    _P, _U | _X, _U | _X, _U | _X, _U | _X, _U | _X, _U | _X, _U, /*@,A,B,C,D,E,F,G */
    _U, _U, _U, _U, _U, _U, _U, _U,                               /* H, I, J, K, L, M, N, O */
    _U, _U, _U, _U, _U, _U, _U, _U,                               /* P, Q, R, S, T, U, V, W */
    _U, _U, _U, _P, _P, _P, _P, _P,                               /* X, Y, Z, [, \, ], [ , ^, _ */
    _P, _L | _X, _L | _X, _L | _X, _L | _X, _L | _X, _L | _X, _L, /* `, a, b, c, d, e, f, g */
    _L, _L, _L, _L, _L, _L, _L, _L,                               /* h, i, j, k, l, m, n, o */
    _L, _L, _L, _L, _L, _L, _L, _L,                               /* p, q, r, s, t, u, v, w */
    _L, _L, _L, _P, _P, _P, _P, _C                                /* x, y, z, {, |, }, ~, DEL */
};
