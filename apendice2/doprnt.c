/* Apéndice 2. Código de Leopoldo Silva Bijit, formateado con clang-format.
 * Fragmento tal como aparece en el libro. */

#include <stdio.h> /* usa prototipo putchar y definición de NULL*/
#include <ctype.h> /* usa prototipo de isdigit */
#include <math.h>  /* usa frexp */

/* Macros for accessing variable arguments <stdarg.h>*/
typedef void *va_list;
#define __size(x) ((sizeof(x) + sizeof(int) - 1) & ~(sizeof(int) - 1))
/* retorna el tamaño en bytes hasta el siguiente inicio de palabra alineada */

#define va_start(ap, parmN) ((void)((ap) = (va_list)((char *)(&parmN) + __size(parmN))))
#define va_arg(ap, type) (*(type *)(((*(char **)&(ap)) += __size(type)) - (__size(type))))
#define va_end(ap) ((void)((ap) = (va_list)0))

/*
* This version only supports 32 bit floating point
*/
#define value long
#define NDIG 12 /* máximo número de dígitos ha ser impresos */
#define expon int
const static unsigned value
    dpowers[] = {1, 10, 100, 1000, 10000, 100000L, 1000000L,
                 10000000L, 10000000L, 100000000L};
const static unsigned value
    hexpowers[] = {1, 0x10, 0x100, 0x1000, 0x10000L, 0x100000L, 0x1000000L, 0x10000000L};

const static unsigned value
    octpowers[] = {1, 010, 0100, 01000, 010000, 0100000, 01000000L, 010000000L,
                   0100000000L, 01000000000L, 010000000000L};
static const double
    powers[] = {
        1e0,
        1e1,
        1e2,
        1e3,
        1e4,
        1e5,
        1e6,
        1e7,
        1e8,
        1e9,
        1e10,
        1e20,
        1e30,
};
static const double
    npowers[] = {
        1e-0,
        1e-1,
        1e-2,
        1e-3,
        1e-4,
        1e-5,
        1e-6,
        1e-7,
        1e-8,
        1e-9,
        1e-10,
        1e-20,
        1e-30,
};

/* this routine returns a value to round to the number of decimal places specified */
double fround(unsigned char prec)
{ /* prec is guaranteed to be less than NDIG */
    if (prec > 10)
        return 0.5 * npowers[prec / 10 + 9] * npowers[prec % 10];
    return 0.5 * npowers[prec];
}

/* this routine returns a scaling factor equal to 1 to the decimal power supplied */
static double scale(expon scl)
{
    if (scl < 0)
    {
        scl = -scl;
        if (scl > 10)
            return npowers[scl / 10 + 9] * npowers[scl % 10];
        return npowers[scl];
    }
    if (scl > 10)
        return powers[scl / 10 + 9] * powers[scl % 10];
    return powers[scl];
}

#define OPTSIGN 0x00
#define SPCSIGN 0x01
#define MANSIGN 0x02
#define NEGSIGN 0x03
#define FILL 0x04
#define LEFT 0x08
#define LONG 0x10
#define UPCASE 0x20
#define TEN 0x00
#define EIGHT 0x40
#define SIXTEEN 0x80
#define UNSIGN 0xC0
#define BASEM 0xC0
#define EFMT 0x100
#define GFMT 0x200
#define FFMT 0x400
#define ALTERN 0x800
#define DEFPREC 0x1000

#define pputc(c)          \
    if (pb->ptr)          \
        *pb->ptr++ = (c); \
    else                  \
        pb->func(c)

struct __prbuf
{
    char *ptr;
    void (*func)(char);
} pb;

void _doprnt(struct __prbuf *pb, const register char *f, va_list ap)
{
    int prec;
    char c;
    int width;
    unsigned flag;
    double fval;
    int exp;
    union
    {
        unsigned value _val;
        struct
        {
            char *_cp;
            unsigned _len;
        } _str;
        double _integ;
    } _val;
#define val _val._val /*definiciones para los campos de la unión val */
#define cp _val._str._cp
#define len _val._str._len
#define integ _val._integ
    flag = 0;
    while (NULL != (c = (char)*f++))
    {
        if (c != '%')
        {
            pputc(c);
            continue;
        }

        width = 0;
        flag = 0;
        for (;;)
        {
            switch (*f)
            {
            case '-':
                flag |= LEFT;
                f++;
                continue;
            case ' ':
                flag |= SPCSIGN;
                f++;
                continue;
            case '+':
                flag |= MANSIGN;
                f++;
                continue;
            case '#':
                flag |= ALTERN;
                f++;
                continue;
            case '0':
                flag |= FILL;
                f++;
                continue;
            }
            break;
        }
        if (flag & MANSIGN)
            flag &= ~SPCSIGN;
        if (flag & LEFT)
            flag &= ~FILL;
        if (isdigit((unsigned)*f))
        {
            width = 0;
            do
                width = width * 10 + *f++ - '0';
            while (isdigit((unsigned)*f));
        }
        else if (*f == '*')
        {
            width = va_arg(ap, int);
            f++;
        }
        if (*f == '.')
            if (*++f == '*')
            {
                prec = va_arg(ap, int);
                f++;
            }
            else
            {
                prec = 0;
                while (isdigit((unsigned)*f))
                    prec = prec * 10 + *f++ - '0';
            }
        else
        {
            prec = 0;
            flag |= DEFPREC;
        }
    loop:
        switch (c = *f++)
        {
        case 0:
            return;
        case 'l':
            flag |= LONG;
            goto loop;

        case 'f':
            flag |= FFMT;
            break;
        case 'E':
            flag |= UPCASE;
        case 'e':
            flag |= EFMT;
            break;
        case 'g':
            flag |= GFMT;
            break;
        case 'o':
            flag |= EIGHT;
            break;
        case 'd':
        case 'i':
            break;
        case 'X':
        case 'p':
            flag |= UPCASE;
        case 'x':
            flag |= SIXTEEN;
            break;
        case 's':
            cp = va_arg(ap, char *);
            if (!cp)
                cp = "(null)";
            len = 0;
            while (cp[len])
                len++;
        dostring:
            if (prec && prec < len)
                len = prec;
            if (width > len)
                width -= len;
            else
                width = 0;
            if (!(flag & LEFT))
                while (width--)
                    pputc(' ');
            while (len--)
                pputc(*cp++);
            if (flag & LEFT)
                while (width--)
                    pputc(' ');
            continue;
        case 'c':
            c = va_arg(ap, int);
        default:
            cp = &c;
            len = 1;
            goto dostring;
        case 'u':
            flag |= UNSIGN;
            break;
        }
        if (flag & (EFMT | GFMT | FFMT))
        {
            if (flag & DEFPREC)
                prec = 6;
            fval = va_arg(ap, double);
            if (fval < 0.0)
            {
                fval = -fval;
                flag |= NEGSIGN;
            }
            exp = 0;
            frexp(fval, &exp); /* get binary exponent */
            exp--;             /* adjust 0.5 -> 1.0 */
            exp *= 3;
            exp /= 10; /* estimate decimal exponent */
            if (exp <= 0)
                c = 1;
            else
                c = exp;
            if (!(flag & ALTERN) && flag & FFMT && prec == 0)
            {
                val = (long)(fval + 0.5);
                flag |= LONG;
                goto integer;
            }
            if (!(flag & ALTERN) && flag & GFMT && exp >= 0 && c <= prec)
            {
                integ = fval + fround(prec - c);
                if (exp > sizeof dpowers / sizeof dpowers[0] ||
                    integ - (float)(unsigned long)integ < fround(prec - c - 1))
                {
                    val = (long)integ;
                    flag |= LONG;
                    prec = 0;

                    goto integer;
                }
            }
            /* use e format */
            if (flag & EFMT || flag & GFMT && (exp < -4 || exp >= (int)prec))
            {
                if (exp > 0)
                {
                    fval *= scale(-exp);
                    if (fval >= 10.0)
                    {
                        fval *= 1e-1;
                        exp++;
                    }
                }
                else if (exp < 0)
                {
                    fval *= scale(-exp);
                    if (fval < 1.0)
                    {
                        fval *= 10.0;
                        exp--;
                    }
                }
                if (flag & GFMT)
                    prec--;
                fval += fround(prec);
                if (flag & GFMT && !(flag & ALTERN))
                {
                    /* g format, precision means something different */
                    if (prec > (int)(sizeof dpowers / sizeof dpowers[0]))
                        prec = sizeof dpowers / sizeof dpowers[0];
                    val = (long)(fval * scale(prec));
                    if (val)
                    {
                        while (val % 10 == 0)
                        {
                            prec--;
                            val /= 10;
                        }
                    }
                    else
                        prec = 0;
                }
                if (fval != 0.0)
                {
                    while (fval >= 10.0)
                    {
                        fval *= 1e-1;
                        exp++;
                        if (flag & EFMT)
                            prec++;
                    }
                    while (fval < 1.0)
                    {
                        fval *= 10.0;
                        exp--;
                        if (flag & EFMT)
                            prec--;
                    }
                }
                width -= prec + 5;
                if (prec || flag & ALTERN)
                    width--;
                if (flag & (MANSIGN | SPCSIGN))
                    width--;
                if (exp >= 100 || exp <= -100) /* 3 digit exponent */
                    width--;
                if (flag & FILL)
                {
                    if (flag & MANSIGN)
                        pputc(flag & SPCSIGN ? '-' : '+');
                    else if (flag & SPCSIGN)
                        pputc(' ');
                    while (width > 0)
                    {
                        pputc('0');
                        width--;
                    }
                }
                else
                {
                    if (!(flag & LEFT))
                        while (width > 0)
                        {
                            pputc(' ');
                            width--;
                        }
                    if (flag & MANSIGN)
                        pputc(flag & SPCSIGN ? '-' : '+');
                    else if (flag & SPCSIGN)
                        pputc(' ');
                }
                pputc((int)fval + '0');
                if (prec || flag & ALTERN)
                {
                    if (prec > (int)(sizeof dpowers / sizeof dpowers[0]))
                        c = sizeof dpowers / sizeof dpowers[0];
                    else
                        c = prec;
                    pputc('.');
                    prec -= c;
                    integ = (double)(unsigned long)fval;

                    val = (unsigned long)((fval - integ) * scale(c));
                    while (c)
                    {
                        pputc('0' + (int)((long)val / dpowers[--c]) % 10);
                    }
                    while (prec)
                    {
                        pputc('0');
                        prec--;
                    }
                }
                if (flag & UPCASE)
                    pputc('E');
                else
                    pputc('e');
                if (exp < 0)
                {
                    exp = -exp;
                    pputc('-');
                }
                else
                    pputc('+');
                if (exp >= 100)
                {
                    pputc(exp / 100 + '0');
                    exp %= 100;
                }
                pputc(exp / 10 + '0');
                pputc(exp % 10 + '0');
                if ((flag & LEFT) && width)
                    do
                        pputc(' ');
                    while (--width);
                continue;
            }
            /* here for f format */
            frexp(fval, &exp); /* get binary exponent */
            exp--;             /* adjust 0.5 -> 1.0 */
            exp *= 3;
            exp /= 10; /* estimate decimal exponent */
            if (flag & GFMT)
            {
                if (exp < 0)
                    prec -= exp - 1;
                val = (unsigned long)fval;
                for (c = 1; c != sizeof dpowers / sizeof dpowers[0]; c++)
                    if (val < dpowers[c])
                        break;
                prec -= c;
                val = (unsigned long)((fval - (double)val) * scale(prec) + 0.5);
                while (prec && val % 10 == 0)
                {
                    val /= 10;
                    prec--;
                }
            }
            if (prec <= NDIG)
                fval += fround(prec);
            if (exp > (int)(sizeof dpowers / sizeof dpowers[0]))
            {
                exp -= sizeof dpowers / sizeof dpowers[0];
                val = (unsigned long)(fval * scale(-exp));
                fval = 0.0;
            }
            else
            {
                val = (unsigned long)fval;
                fval -= (float)val;
                exp = 0;
            }
            for (c = 1; c != sizeof dpowers / sizeof dpowers[0]; c++)
                if (val < dpowers[c])
                    break;
            width -= prec + c + exp;
            if (flag & ALTERN || prec)
                width--;
            if (flag & (MANSIGN | SPCSIGN))
                width--;
            if (flag & FILL)
            {
                if (flag & MANSIGN)
                    pputc(flag & SPCSIGN ? '-' : '+');
                else if (flag & SPCSIGN)
                    pputc(' ');
                while (width > 0)
                {
                    pputc('0');
                    width--;
                }
            }
            else
            {
                if (!(flag & LEFT))
                    while (width > 0)
                    {
                        pputc(' ');
                        width--;
                    }
                if (flag & MANSIGN)
                    pputc(flag & SPCSIGN ? '-' : '+');
                else if (flag & SPCSIGN)
                    pputc(' ');
            }

            while (c--)
                pputc('0' + (int)((long)val / dpowers[c]) % 10);
            while (exp > 0)
            {
                pputc('0');
                exp--;
            }
            if (prec > (int)(sizeof dpowers / sizeof dpowers[0]))
                c = sizeof dpowers / sizeof dpowers[0];
            else
                c = prec;
            prec -= c;
            if (c || flag & ALTERN)
                pputc('.');
            val = (long)(fval * scale(c));
            while (c)
            {
                pputc('0' + (int)((long)val / dpowers[--c]) % 10);
            }
            while (prec)
            {
                pputc('0');
                prec--;
            }
            if ((flag & LEFT) && width)
                do
                    pputc(' ');
                while (--width);
            continue;
        }
        if ((flag & BASEM) == TEN)
        {
            if (flag & LONG)
                val = va_arg(ap, long);
            else
                val = va_arg(ap, int);
            if ((value)val < 0)
            {
                flag |= NEGSIGN;
                val = ~val + 1;
            }
        }
        else
        {
            if (flag & LONG)
                val = va_arg(ap, unsigned long);
            else
                val = va_arg(ap, unsigned);
        }
    integer:
        if (prec == 0 && val == 0)
            prec++;
        switch ((unsigned char)(flag & BASEM))
        {
        case TEN:
        case UNSIGN:
            for (c = 1; c != sizeof dpowers / sizeof dpowers[0]; c++)
                if (val < dpowers[c])
                    break;
            break;
        case SIXTEEN:
            for (c = 1; c != sizeof hexpowers / sizeof hexpowers[0]; c++)
                if (val < hexpowers[c])
                    break;
            break;
        case EIGHT:
            for (c = 1; c != sizeof octpowers / sizeof octpowers[0]; c++)
                if (val < octpowers[c])
                    break;
            break;
        }
        if (c < prec)
            c = prec;
        else if (prec < c)
            prec = c;
        if (width && flag & NEGSIGN)
            width--;
        if (width > prec)
            width -= prec;
        else
            width = 0;
        if ((flag & (FILL | BASEM | ALTERN)) == (EIGHT | ALTERN))
        {
            if (width)
                width--;
        }
        else if ((flag & (BASEM | ALTERN)) == (SIXTEEN | ALTERN))
        {
            if (width > 2)
                width -= 2;
            else
                width = 0;
        }
        if (flag & FILL)
        {

            if (flag & MANSIGN)
                pputc(flag & SPCSIGN ? '-' : '+');
            else if (flag & SPCSIGN)
                pputc(' ');
            else if ((flag & (BASEM | ALTERN)) == (SIXTEEN | ALTERN))
            {
                pputc('0');
                pputc(flag & UPCASE ? 'X' : 'x');
            }
            if (width)
                do
                    pputc('0');
                while (--width);
        }
        else
        {
            if (width && !(flag & LEFT))
                do
                    pputc(' ');
                while (--width);
            if (flag & MANSIGN)
                pputc(flag & SPCSIGN ? '-' : '+');
            else if (flag & SPCSIGN)
                pputc(' ');
            if ((flag & (BASEM | ALTERN)) == (EIGHT | ALTERN))
                pputc('0');
            else if ((flag & (BASEM | ALTERN)) == (SIXTEEN | ALTERN))
            {
                pputc('0');
                pputc(flag & UPCASE ? 'X' : 'x');
            }
        }
        while (prec > c)
            pputc('0');
        while (prec--)
        {
            switch ((unsigned char)(flag & BASEM))
            {
            case TEN:
            case UNSIGN:
                c = (int)((long)val / dpowers[prec]) % 10 + '0';
                break;
            case SIXTEEN:
                c = (flag & UPCASE ? "0123456789ABCDEF" : "0123456789abcdef")[(int)(val / hexpowers[prec]) & 0xF];
                break;
            case EIGHT:
                c = ((int)((long)val / octpowers[prec]) & 07) + '0';
                break;
            }
            pputc(c);
        }
        if ((flag & LEFT) && width)
            do
                pputc(' ');
            while (--width);
    }
}

void miputc(char ch)
{
    putchar(ch);
}

void mvprintf(const char *f, va_list ap)
{
    pb.ptr = 0;
    pb.func = miputc; /*putchar */
    va_start(ap, f);
    _doprnt(&pb, f, ap);
    va_end(ap);
}

char *mvsprintf(char *wh, const char *f, va_list ap)
{
    pb.ptr = wh;
    pb.func = (void (*)(char))NULL;
    va_start(ap, f);
    _doprnt(&pb, f, ap);
    *pb.ptr++ = 0;
    va_end(ap);
    return (char *)(pb.ptr - wh);
}
void mprintf(const char *f, ...)
{
    va_list ap;
    struct __prbuf pb;
    pb.ptr = 0;
    pb.func = miputc;
    va_start(ap, f);
    _doprnt(&pb, f, ap);
    va_end(ap);
}

/* mini test */
int main(void)
{
    int x = 15, y = 2678;
    float f = 3.2e-5;

    mprintf(" x = %X y = %d\n", x, y);
    mprintf(" f = %g \n", f);

    return (0);
}
