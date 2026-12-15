/* Capítulo 8. Colas de prioridad. Heap.
 * Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Igual que heap.c, pero con siftdown basada en for (sección 8.5.5).
 * Nota del editor: se agrega #include <stdio.h> para compilar. */
#include <stdio.h>

typedef struct nn1
{
    int prioridad;
    int ntarea;
} registro, *preg;

#define Ntareas 10
typedef registro heap[Ntareas + 1];

heap r;       /* r es arreglo de registros */
int last = 0; /* Apunta al último          */

registro Tarea; /*se asume un registro iniciado con valores */
preg nuevo = &Tarea;

//inserta en posición n-ésima y lo hace ascender
void siftup(int n)
{
    int i, j;
    registro temp;
    for (j = n; j > 1; j = i)
    {                 /*Al inicio j apunta al último ( n ) */
        i = (j >> 1); /* i= j/2 Con i el cursor del padre de j*/
        if (r[i].prioridad <= r[j].prioridad)
            break;  // Sale del for si es un heap.
        /* invariante: heap(1, n) excepto entre j y su padre i */
        temp = r[j], r[j] = r[i], r[i] = temp; /* intercambio sólo si el hijo es menor que el padre*/
        /* La condición de reinicio hace que j apunte a su padre. j=i; */
    }
}

void insert(preg nuevo)
{
    last++;
    r[last] = *nuevo;
    /* Antes se tenía un heap(1, last-1) */
    siftup(last);
    /* Luego de sift-up se tiene un heap(1, last) */
}

void siftdown(int n)
{
    int i, j;
    registro temp;                                     /* al inicio i apunta a la raíz; j al hijo izquierdo */
    for (i = 1, j = i << 1; j <= n; i = j, j = i << 1) /* j = 2*i */
    {
        if (((j + 1) <= n) && (r[j + 1].prioridad < r[j].prioridad))
            j++;
        /*Si existe hijo derecho y es menor que el hijo izquierdo, j apunta al derecho */
        if (r[i].prioridad <= r[j].prioridad)
            break;
        temp = r[j], r[j] = r[i], r[i] = temp; /*Intercambia si el hijo es menor que el padre */
                                               /* La condición de reinicio apunta a nueva raíz en el descenso: i=j; */
    }
}

int extraemin(void)
{
    if (last >= 1)
    {
        Tarea = r[1];                  /*salvar raiz*/
        printf(" %d ", Tarea.ntarea);  //Hace algo con la tarea
        r[1] = r[last--];              //Mueve el ultimo a la posición de la raíz. Decrementa last.
        siftdown(last);                //Lo hace descender, manteniendo propiedad de heap.
        return (0);
    }
    else
        return (1); /*error intento extracción en heap vacio*/
}

void llenecola(void)
{
    int i;
    for (i = 1; i < Ntareas + 1; i++)
    { /*se prueban con igual prioridad. Deben salir todas una vez. */
        Tarea.prioridad = 10;

        /*Si se insertan con prioridad creciente. Las tareas deben salir en orden creciente*/
        //Tarea.prioridad=i;

        /*Si se prueban con prioridad decreciente. Deben salir tareas en orden decreciente*/
        //Tarea.prioridad=Ntareas+1-i;

        Tarea.ntarea = i; /*se escribe en registro Tarea, que es apuntado por nuevo*/
        insert(nuevo);
    }
}

void Sch(void)
{
    if (extraemin() != 0)
    {
        putchar('\n');
        llenecola();
    }
}

void main(void)
{
    for (;;)
    {
        Sch();
    }
}
