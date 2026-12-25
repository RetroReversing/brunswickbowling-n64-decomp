#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Returns the length of a NUL-terminated string: checks bytes until the pointer is word aligned, then tests four bytes at a time for a zero byte. */ s32 string_length_8003aea0(s8 *str) {
    s8 *begin;
    s32 word;
    s8 *origin;
    begin = str;
    if ((s32) str & 3) {
        do {
            if (*str == 0) return str - begin;
            str++;
        } while ((s32) str & 3);
    }
loop:
    word = *(s32 *) str;
    if (!(word & 0xFF000000)) return str - begin;
    if (!(word & 0xFF0000)) { origin = begin - 1; goto sub; }
    if (!(word & 0xFF00)) { origin = begin - 2; goto sub; }
    if (!(word & 0xFF)) { origin = begin - 3; goto sub; }
    str += 4;
    goto loop;
sub:
    return str - origin;
}

