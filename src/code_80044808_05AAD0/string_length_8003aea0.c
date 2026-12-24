#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 string_length_8003aea0(s8 *s) {
    s8 *start;
    s32 c;
    s8 *base;
    start = s;
    if ((s32) s & 3) {
        do {
            if (*s == 0) return s - start;
            s++;
        } while ((s32) s & 3);
    }
loop:
    c = *(s32 *) s;
    if (!(c & 0xFF000000)) return s - start;
    if (!(c & 0xFF0000)) { base = start - 1; goto sub; }
    if (!(c & 0xFF00)) { base = start - 2; goto sub; }
    if (!(c & 0xFF)) { base = start - 3; goto sub; }
    s += 4;
    goto loop;
sub:
    return s - base;
}

