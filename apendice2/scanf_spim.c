/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

/* Macros for accessing variable arguments <stdarg.h>*/
typedef void *va_list;
#define __size(x) ((sizeof(x) + sizeof(int) - 1) & ~(sizeof(int) - 1))

/* retorna el tamaño en bytes hasta el siguiente inicio de palabra alineada */

#define va_start(ap, parmN) ((void)((ap) = (va_list)((char *)(&parmN) + __size(parmN))))
#define va_arg(ap, type) (*(type *)(((*(char **)&(ap)) += __size(type)) - (__size(type))))
#define va_end(ap) ((void)((ap) = (va_list)0))
/*
.text
li $v0, 5                # system call code for read_int
syscall         # read it. Retorno en $v0

li $v0, 7                # system call code for read_double
syscall                  # retorno en $f0

li $a1,largo            #
li $v0, 8               # system call code for read_str
la $a0, str             # buffer of string to read
syscall         # read the string
*/

void scanf(char *format, ...)
{
    va_list ap;
    char *p;
    int *pi;
    double *pd;
    char *pc;
    const char *cp;
    int largo;

    va_start(ap, format);
    for (p = format; *p; p++)
    {
        if (*p != '%')
            continue;
        switch (*++p)
        {
        case 'd':
            pi = (int *)va_arg(ap, int *);
            *pi = syscall(5);
            /*printf(" *pi=%d \n", *pi);*/

            break;
        case 'l':
            pd = (double *)va_arg(ap, double *);
            *pd = syscall(7);
            /*printf(" *pd=%f \n", *pd);*/
            break;
        case 's':
            pc = (char *)va_arg(ap, char *);
            cp = pc;
            while (*cp++)
                continue; /*calcula largo buffer*/
            largo = cp - pc;
            syscall(pc, largo, 8);
            /*printf(" pc=%s \n", pc);*/
            break;
        }
    }
    va_end(ap);
}
