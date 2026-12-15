/* Capítulo 13. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* splay.c */
/*
* Árbol binario autoorganizado.
*/
#include <stdlib.h>
#include <stdio.h>

#include "splay.h"

//prototipos de funciones locales
arbol sucesor(arbol t);
static arbol join(arbol, arbol);
arbol descartar(tipoclave valor, arbol t);
static arbol lrot(arbol);
static arbol rrot(arbol);
static arbol CreaNodo(tipoclave);
static void LiberaNodo(arbol);
static void Error(int, tipoclave);
void ImprimeNodo(arbol t, int h);  //test
void MuestraArbol(arbol t, int h);
arbol insertarrecursivo(tipoclave valor, arbol T);
arbol CreaArbol(arbol t, tipoclave a[]);

//Variables Globales y Definiciones.
static arbol NodoInsercion = NULL; /* Variable temporal, usada en insert, y por lo tanto en splay*/
static int flag;                   /* variable de estado */
/*
 * Bottom up
 */
#define Root 0
#define Zag 1
#define Zig 2
#define NotFind 0
#define Find 1
#define Zig_Zig 2
#define Zig_Zag 3
#define Zag_Zag 4
#define Zag_Zig 5
arbol splay(tipoclave valor, arbol t, int fw)
{
    if (t == NULL && NodoInsercion == NULL)
    {
        flag = NotFind; /* árbol vacio o no lo encontró en búsqueda*/
        return NULL;
    }
    else if (t == NULL && NodoInsercion != NULL)
    {                         /* encuentra posición para insertar */
        t = NodoInsercion;    /* Lo inserta */
        NodoInsercion = NULL; /* Limpia variable global */
        flag = Find;          //comienza el ascenso y la operación splay.
        return t;
    }
    else if (t->clave == valor)
    {                 /* Lo encuentra antes de llegar a una hoja */
        flag = Find;  //comienza operación splay. No marca global NodoInsercion (3).
        return t;     //retorna puntero al encontrado
    }

    else if (t->clave < valor)
    {
        t->right = splay(valor, t->right, Zag);  //desciende por la derecha
        if (flag)
        { /* rotaciones sólo si estaba en el árbol */
            if (flag == Zag_Zag)
            {
                t = lrot(t);
                t = lrot(t);  //efectúa doble rotación LL
                flag = Find;  //resetea al ascender dos niveles.
            }
            else if (flag == Zag_Zig)
            {
                t = lrot(t);  //rota el abuelo a la izquierda. (2)
                flag = Find;  //resetea después de la doble rotación.
            }
            else if (fw == Zag)
                flag = Zag_Zag;  //se juntan dos seguidas ascendiendo por la derecha
            else if (fw == Zig)
            {                 //está procesando Zig, y la anterior era Zag.
                t = lrot(t);  //rota el padre a la izquierda (1)
                flag = Zig_Zag;
            }
            else              /* (fw==Root) */
                t = lrot(t);  //efectúa Zag, un nivel bajo la raíz
        }
    }
    else
    {                                          /* (t->clave < valor) */
        t->left = splay(valor, t->left, Zig);  //desciende por la izquierda
        if (flag)
        { /* rotaciones sólo si estaba en el árbol */
            if (flag == Zig_Zig)
            {
                t = rrot(t);
                t = rrot(t);  //efectúa doble rotación RR
                flag = Find;  //resetea al ascender dos niveles.
            }
            else if (flag == Zig_Zag)
            {
                t = rrot(t);  //rota el abuelo a la derecha (1)
                flag = Find;  //resetea al ascender dos niveles.
            }
            else if (fw == Zig)
                flag = Zig_Zig;  //se juntan dos seguidas ascendiendo por la izquierda
            else if (fw == Zag)
            {                 //está procesando Zag, y la anterior era Zig.
                t = rrot(t);  //rota el padre a la derecha (2)
                flag = Zag_Zig;
            }
            else              /* (fw==Root) */
                t = rrot(t);  //efectúa Zig, un nivel bajo la raíz
        }
    }
    return t;
}

/*
 * Top Down
 */
#define rlink(t) (*r = (t), r = &((t)->left), (t) = (t)->left)
#define llink(t) (*l = (t), l = &((t)->right), (t) = (t)->right)

arbol splayTD(tipoclave valor, arbol t)
{
    arbol L = NULL, R = NULL; /* Subárboles */
    arbol *l = &L, *r = &R;   /* punteros para insertar en L y R*/
    arbol p;
    while (t != NULL && t->clave != valor)
    {
        if (valor < t->clave)
        {
            p = t->left; /*Desciende por la izquierda*/
            if (p != NULL && valor < p->clave)
            { /* Zig_Zig */
                printf("Zig-Zig en %d\n", t->clave);
                t = rrot(t);
                rlink(t);
            }
            else if (p != NULL && valor > p->clave)
            { /* Zig_Zag */
                printf("Zig-Zag en %d\n", t->clave);
                rlink(t);
                llink(t);
            }
            else if (p != NULL && valor == p->clave) /* Zig */
            {
                printf("Lo encontró. Zig en %d\n", t->clave);
                rlink(t);
            }
            else if (p == NULL && NodoInsercion != NULL)
            {
                printf("Zig para insertar en %d\n", t->clave);
                rlink(t);  //no está y debe insertarlo.
            }
            else if ((p == NULL) && NodoInsercion == NULL)
            {
                printf("Sube %d. Splay con el padre del no encontrado\n", t->clave);
                break;  //no está el buscado. sube el padre del no encontrado a la raíz
            }
        }
        else
        {                 /* (valor > t->clave) */
            p = t->right; /*Desciende por la derecha*/
            if (p != NULL && valor > p->clave)
            { /* Zag_Zag */
                printf("Zag-Zag en %d\n", t->clave);
                t = lrot(t);
                llink(t);
            }

            else if (p != NULL && valor < p->clave)
            { /* Zag_Zig */
                printf("Zag-Zig en %d\n", t->clave);
                llink(t);
                rlink(t);
            }
            else if (p != NULL && valor == p->clave) /* Zag */
            {
                printf("Lo encontró. Zag en %d\n", t->clave);
                llink(t);
            }
            else if (p == NULL && NodoInsercion != NULL)
            {
                printf("Zag para insertar en %d\n", t->clave);
                llink(t);  //no está y debe insertarlo.
            }
            else if ((p == NULL) && NodoInsercion == NULL)
            {
                printf("Sube %d .Splay con el padre del no encontrado\n", t->clave);
                break;  //no está el buscado. sube el padre del no encontrado a la raíz
            }
        }
    }
    if (t == NULL && NodoInsercion == NULL)
    { /* si busca y árbol vacío */
        return t;
    }
    if (t == NULL && NodoInsercion != NULL)
    {                         /* */
        t = NodoInsercion;    /* inserta y lo deja en la raíz */
        NodoInsercion = NULL; /* reinicia global */
    }

    if (L != NULL)
    {
        *l = t->left;
        t->left = L;
    } /*join final*/
    if (R != NULL)
    {
        *r = t->right;
        t->right = R;
    }
    return t;
}

/*
 * insertar(valor, t): inserta nodo con clave igual a valor en arbol t
 */
arbol insertar(tipoclave valor, arbol t)
{
    arbol p;
    NodoInsercion = CreaNodo(valor); /* Crea el nodo y pega en la global */

    // p=splayBU(valor, t, Root); /* Si no lo encuentra, lo inserta y lo coloca en la raíz */
    p = splayTD(valor, t); /* Si no lo encuentra, lo inserta y lo coloca en la raíz */
    if (NodoInsercion != NULL)
    { /* Si ya estaba, libera el nodo */

        free(NodoInsercion);
        NodoInsercion = NULL;
        Error(1, valor);  // Avisa error de inserción.
    }
    return p;
}
arbol buscar(tipoclave valor, arbol t)
{
    arbol p;
    NodoInsercion = NULL; /* */
    //p=splayBU(valor, t, Root); /* si lo encuentra, lo coloca en la raíz. */
    p = splayTD(valor, t); /* si lo encuentra, lo coloca en la raíz. */
    if (p == NULL)
        Error(2, valor);  // Busca en árbol vacío.
    return p;
}

arbol sucesor(arbol t) /* Algoritmo iterativo */
/*menor descendiente de subárbol derecho */
{
    arbol p;
    if (t != NULL)
        p = t->right;
    else
        return (NULL);
    if (p == NULL)
        return (NULL);
    if (p->left == NULL) /* No hay hijo izq. */
        return (p);      /* Retorna el menor */
    while (p->left != NULL)
    { /* Mientras no tenga hijo izq descender por la izq */
        t = p;
        p = p->left;
    }
    /*Al terminar el while p apunta al menor descendiente */
    return (p); /* Retorna el menor */
}
arbol borrar(tipoclave valor, arbol t)
{
    arbol p, q, r;
    NodoInsercion = NULL; /* */
    p = buscar(valor, t); /* si lo encuentra, lo coloca en la raíz. */
    //MuestraArbol(p, 1);
    if (p == NULL)
        return (NULL);
    r = sucesor(p);
    if (r != NULL)
    {
        q = splayTD(r->clave, p->right);
        t = join(p->left, q);
    }
    else
        t = p->left;
    LiberaNodo(p);
    return (t);
}
