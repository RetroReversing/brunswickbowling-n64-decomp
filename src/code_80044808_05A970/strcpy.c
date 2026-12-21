#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8007FA30 in SCOOBY-DOO (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strcpy in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strcpy in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Same-name source lead: strcpy in Mario Party 3; donor defaults. Destination verification required. */
/* Copies the NUL-terminated string src to dst, aligning the destination first and copying four bytes at a time; returns dst. */ char *strcpy(char *dst, const char *src) {
    char *out = dst;

    if (((src - dst) & 3) != 0) {
        *dst = *src;
        src++;
        out = dst + 1;
        if (*dst == '\0') {
            return dst;
        }
        do {
            *out = *src++;
        } while (*out++ != '\0');
        return dst;
    }

    while (((s32)out & 3) != 0) {
        *out = *src++;
        if (*out++ == '\0') {
            return dst;
        }
    }

    for (;;) {
        u32 chunk = *(const u32 *)src;

        src += 4;
        if ((chunk & 0xFF000000) == 0) {
            out[0] = '\0';
            return dst;
        }
        if ((chunk & 0x00FF0000) == 0) {
            *(u16 *)out = (u16)(chunk >> 16);
            return dst;
        }
        if ((chunk & 0x0000FF00) == 0) {
            *(u16 *)out = (u16)(chunk >> 16);
            out[2] = '\0';
            return dst;
        }

        *(u32 *)out = chunk;
        out += 4;
        if ((chunk & 0xFF) == 0) {
            return dst;
        }
    }
}

