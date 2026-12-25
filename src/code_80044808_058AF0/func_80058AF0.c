#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef char *va_list;
#define va_arg(ap, T) (*(T *)((ap = (char *)((((s32)ap + __alignof__(T) - 1) & -__alignof__(T)) + sizeof(T))) - sizeof(T)))
s32 beginTextBuffer();
void copyMemory();
char *strcpy();
s32 stringLength();
char *unsignedToDigitString(u64, s32);
char *formatUnsignedBackward(u32, s32);
char *formatNumberToBuffer(f64, s32, s32 *, s32 *);
char *convertNumberToDigits(f64, s32, s32 *, s32 *);
void formatExponentDigits(char *, s32, s32, char *);
char *formatFloatGeneral(f64, s32, char *);
extern char D_80079FD0[];
extern char D_80097450[];
extern char D_80097464[];
extern char D_80097476;
extern char ctypeFlags[];
extern s32 textCharsLeft;
extern char *textBufWritePtr;
extern char *digitChars;
extern char keepTrailingZeros;
extern char D_800A5920[];
extern char D_800A5921[];
extern char rngState[];

#define PUTC(ch) if (--textCharsLeft == 0) { beginTextBuffer(ch); } else { *textBufWritePtr++ = (ch); }

/* printf-style formatter core: walks the format string, handles flags, width, precision and each conversion, and sends the characters through PUTC. Returns the number of characters written. */ s32 func_80058AF0(s32 unused, char *fmt, va_list ap) {
    char c;
    char *s;
    char *p;
    s32 flags;
    s32 width;
    s32 prec;
    s32 fprec;
    s32 len;
    s32 n;
    s32 prefix;
    s32 isSigned;
    s32 base;
    s32 isFloat;
    s32 count;
    s32 exponent;
    s32 negative;
    s32 exponent2;
    s32 negative2;
    f64 value;

    count = 0;
    while (1) {
        if ((c = *fmt++) != '%') {
            if (c == '\0') {
                keepTrailingZeros = 0;
                return count;
            }
            if (ctypeFlags[(u8)c] & 0x80) {
                PUTC(c);
                count++;
                c = *fmt++;
            }
            PUTC(c);
            count++;
            continue;
        }
        flags = 0;
        keepTrailingZeros = 0;
    flagLoop:
        switch (c = *fmt++) {
        case '-': flags |= 1; goto flagLoop;
        case '+': flags |= 2; goto flagLoop;
        case '0': flags |= 4; goto flagLoop;
        case ' ': flags |= 8; goto flagLoop;
        case '#': keepTrailingZeros = 1; goto flagLoop;
        }
        width = 0;
        if (c == '*') {
            width = va_arg(ap, s32);
            if (width < 0) {
                flags |= 1;
                width = -width;
            }
            c = *fmt++;
        } else {
            while (ctypeFlags[(u8)c] & 8) {
                { s32 t = width * 10 - '0'; width = t + c; }
                c = *fmt++;
            }
        }
        prec = 0;
        fprec = 6;
        if (c == '.') {
            if ((c = *fmt++) == '*') {
                prec = va_arg(ap, s32);
            } else {
                while (ctypeFlags[(u8)c] & 8) {
                    { s32 t = prec * 10 - '0'; prec = t + c; }
                    c = *fmt++;
                }
            }
            fprec = prec;
        }
        isFloat = 0;
        isSigned = 0;
        digitChars = D_80097450;
        base = 10;
    dispatch:
        switch (c) {
        case 'd':
        case 'i':
            isSigned = 1;
            break;
        case 'o':
            base = 8;
            flags &= ~0xA;
            break;
        case 'X':
            digitChars = D_80097464;
        case 'x':
            base = 16;
            flags &= ~0xA;
            break;
        case 'c':
            s = D_800A5920;
            *s = va_arg(ap, s32);
            len = 1;
            goto output;
        case 's':
            s = va_arg(ap, char *);
            if (s == 0) {
                s = D_80079FD0;
            }
            len = stringLength(s);
            if (prec != 0 && prec < len) {
                len = prec;
            }
            goto output;
        case 'f': {
            char *digits;
            value = va_arg(ap, f64);
            digits = formatNumberToBuffer(value, fprec, &exponent, &negative);
            if (negative) {
                flags |= 0x100;
            }
            s = D_800A5921;
            p = s;
            if (exponent == 0x7FFFFFFF) {
                strcpy(s, digits);
            } else if (exponent <= 0) {
                *p++ = '0';
                *p++ = '.';
                n = 0;
                while (exponent != 0) {
                    *p++ = '0';
                    exponent++;
                    if (++n == fprec) {
                        goto terminate;
                    }
                }
                while (n != fprec) {
                    *p++ = *digits++;
                    n++;
                }
            terminate:
                *p = '\0';
            } else if (fprec + exponent < 40) {
                copyMemory(p, digits, exponent);
                digits += exponent;
                p += exponent;
                if (fprec != 0) {
                    *p++ = '.';
                    copyMemory(p, digits, fprec);
                } else if (keepTrailingZeros) {
                    *p++ = '.';
                }
                p[fprec] = '\0';
            } else if (fprec + exponent < 255) {
                memcpy(p, digits, 40);
                if (exponent <= 40) {
                    p += exponent;
                } else {
                    p += 40;
                    n = exponent - 40;
                    do {
                        *p++ = '0';
                    } while (--n != 0);
                }
                if (fprec != 0) {
                    *p++ = '.';
                    n = fprec;
                    do {
                        *p++ = '0';
                    } while (--n != 0);
                } else if (keepTrailingZeros) {
                    *p++ = '.';
                }
                *p = '\0';
            } else {
                fprec = 20;
                c = 'e';
                goto exponential;
            }
            goto floatDone;
            }
        case 'e':
        case 'E':
            value = va_arg(ap, f64);
        exponential: {
            char *expDigits = convertNumberToDigits(value, fprec, &exponent2, &negative2);
            char *out;
            s = D_800A5921;
            out = s;
            if (negative2) {
                flags |= 0x100;
            }
            if (exponent2 == 0x7FFFFFFF) {
                strcpy(out, expDigits);
            } else {
                D_80097476 = c;
                formatExponentDigits(expDigits, fprec, exponent2 - 1, out);
                D_80097476 = 'e';
            }
            }
            goto floatDone;
        case 'g':
        case 'G': {
            f64 gvalue = va_arg(ap, f64);
            if (gvalue < 0.0) {
                gvalue = -gvalue;
                flags |= 0x100;
            }
            D_80097476 = c - 2;
            s = formatFloatGeneral(gvalue, fprec, D_800A5921);
            D_80097476 = 'e';
            }
        floatDone:
            len = stringLength(s);
            prec = 0;
            isFloat = 1;
            goto pad;
        case 'n':
            *va_arg(ap, s32 *) = count;
            continue;
        case 'p':
            flags = 0;
            prec = 8;
            digitChars = D_80097464;
            base = 16;
            break;
        case 'h':
            flags |= 0x40;
            c = *fmt++;
            goto dispatch;
        case 'l':
            if ((c = *fmt++) != 'l') {
                goto dispatch;
            }
            flags |= 0x20;
            c = *fmt++;
            goto dispatch;
        case 'L':
            flags |= 0x80;
            c = *fmt++;
            goto dispatch;
        case 'u':
            break;
        default:
            PUTC(c);
            count++;
            continue;
        }
        if (prec != 0) {
            flags &= ~4;
        }
        if (flags & 0x20) {
            s64 big = va_arg(ap, s64);
            if (isSigned) {
                if (big < 0) {
                    big = -big;
                    flags |= 0x100;
                }
            }
            s = unsignedToDigitString(big, base);
        } else {
            s32 v = va_arg(ap, s32);
            if (flags & 0x40) {
                if (isSigned) {
                    v = (s16)v;
                } else {
                    v = (u16)v;
                }
            }
            if (isSigned) {
                if (v < 0) {
                    v = -v;
                    flags |= 0x100;
                }
            }
            s = formatUnsignedBackward(v, base);
        }
        len = rngState - s;
    pad:
        prefix = 0;
        if (keepTrailingZeros && base != 10 && !isSigned && *s != '0') {
            prefix = 1;
            if (base == 16) {
                prefix = 2;
            }
        }
        if ((flags & 5) == 4) {
            prec = width;
        }
        if (prec != 0) {
            if (flags & 0x10A) {
                prec--;
                if (isFloat) {
                    width--;
                    count++;
                    if (flags & 0x100) {
                        PUTC('-');
                    } else {
                        PUTC((flags & 2) ? '+' : ' ');
                    }
                    flags &= ~0x10A;
                }
            }
            prec -= prefix;
            while (len < prec) {
                if (isFloat) {
                    PUTC('0');
                    width--;
                    count++;
                    prec--;
                } else {
                    *--s = '0';
                    len++;
                }
            }
        }
        if (prefix != 0) {
            if (prefix == 2) {
                *--s = digitChars[16];
            }
            *--s = '0';
            len += prefix;
        }
        if (flags & 0x10A) {
            len++;
            s--;
            if (flags & 0x100) {
                *s = '-';
            } else if (flags & 2) {
                *s = '+';
            } else {
                *s = ' ';
            }
        }
    output:
        if (!(flags & 1)) {
            while (len < width) {
                PUTC(' ');
                width--;
                count++;
            }
        }
        width -= len;
        count += len;
        for (len--; len != -1; len--) {
            PUTC(*s++);
        }
        while (width > 0) {
            PUTC(' ');
            width--;
            count++;
        }
    }
}

