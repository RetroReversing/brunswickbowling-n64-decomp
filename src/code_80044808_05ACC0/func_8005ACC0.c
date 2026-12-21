#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Copies the NUL-terminated string src to dst and returns dst. Copies a word
 * at a time once both pointers are aligned, and stops at the first zero byte
 * (the bytes of the last word are checked, so the terminator is not overrun). */
char *func_8005ACC0(char *dst, char *src, u32 maxLen)
{
    char *out = dst;
    u32 wordCount;
    u32 word;

    if (((u32)(src - dst)) & 3) {
bytes:
        while (maxLen-- != 0) {
            if ((*out++ = *src++) == 0) {
                return dst;
            }
        }
        return dst;
    }
    wordCount = maxLen >> 2;
#ifdef PORT
    if ((uintptr_t)out & 3) {
#else
    if ((u32)out & 3) {
#endif
        do {
            if (maxLen-- == 0) {
                return dst;
            }
            if ((*out++ = *src++) == 0) {
                return dst;
            }
#ifdef PORT
        } while ((uintptr_t)out & 3);
#else
        } while ((u32)out & 3);
#endif
        wordCount = maxLen >> 2;
    }
    while (wordCount-- != 0) {
        word = *(u32 *)src;
        src += 4;
        if (!(word & 0xFF000000)) {
            *out = 0;
            return dst;
        }
        if (!(word & 0xFF0000)) {
            *(u16 *)out = word >> 16;
            return dst;
        }
        if (!(word & 0xFF00)) {
            u32 upper = word >> 16;
            *(u16 *)out = upper;
            out[2] = 0;
            return dst;
        }
        *(u32 *)out = word;
        out += 4;
        if (!(word & 0xFF)) {
            return dst;
        }
    }
    maxLen &= 3;
    goto bytes;
}

