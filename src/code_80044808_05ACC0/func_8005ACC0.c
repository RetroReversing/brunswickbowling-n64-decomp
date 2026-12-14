#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Partial candidate from function #1477468750537 in project #344; rechecked locally. */
/* adapted from similar verified C in copyString in V-RALLY-PAL (matched), with its names changed by decompdecomp */
/* Copies the NUL-terminated string src to dst and returns dst. Copies a word
 * at a time once both pointers are aligned, and stops at the first zero byte
 * (the bytes of the last word are checked, so the terminator is not overrun). */
char *func_8005ACC0(char *dst, char *src, u32 n)
{
    char *d = dst;
    u32 w;
    u32 x;

    if (((u32)(src - dst)) & 3) {
bytes:
        while (n-- != 0) {
            if ((*d++ = *src++) == 0) {
                return dst;
            }
        }
        return dst;
    }
    w = n >> 2;
#ifdef PORT
    if ((uintptr_t)d & 3) {
#else
    if ((u32)d & 3) {
#endif
        do {
            if (n-- == 0) {
                return dst;
            }
            if ((*d++ = *src++) == 0) {
                return dst;
            }
#ifdef PORT
        } while ((uintptr_t)d & 3);
#else
        } while ((u32)d & 3);
#endif
        w = n >> 2;
    }
    while (w-- != 0) {
        x = *(u32 *)src;
        src += 4;
        if (!(x & 0xFF000000)) {
            *d = 0;
            return dst;
        }
        if (!(x & 0xFF0000)) {
            *(u16 *)d = x >> 16;
            return dst;
        }
        if (!(x & 0xFF00)) {
            u32 upper = x >> 16;
            *(u16 *)d = upper;
            d[2] = 0;
            return dst;
        }
        *(u32 *)d = x;
        d += 4;
        if (!(x & 0xFF)) {
            return dst;
        }
    }
    n &= 3;
    goto bytes;
}

