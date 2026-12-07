#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8007FA30 in SCOOBY-DOO (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in strcpy in Monaco Grand Prix (matched), with its names changed by decompdecomp */
/* adapted from similar verified C in func_8005A970 in RUGRATS IN PARIS (matched), with its names changed by decompdecomp */
/* Same-name source lead: func_8005A970 in Mario Party 3; donor defaults. Destination verification required. */
char *func_8005A970(char *dst, const char *src) {
    char *cursor = dst;

    if (((src - dst) & 3) != 0) {
        *dst = *src;
        src++;
        cursor = dst + 1;
        if (*dst == '\0') {
            return dst;
        }
        do {
            *cursor = *src++;
        } while (*cursor++ != '\0');
        return dst;
    }

    while (((s32)cursor & 3) != 0) {
        *cursor = *src++;
        if (*cursor++ == '\0') {
            return dst;
        }
    }

    for (;;) {
        u32 word = *(const u32 *)src;

        src += 4;
        if ((word & 0xFF000000) == 0) {
            cursor[0] = '\0';
            return dst;
        }
        if ((word & 0x00FF0000) == 0) {
            *(u16 *)cursor = (u16)(word >> 16);
            return dst;
        }
        if ((word & 0x0000FF00) == 0) {
            *(u16 *)cursor = (u16)(word >> 16);
            cursor[2] = '\0';
            return dst;
        }

        *(u32 *)cursor = word;
        cursor += 4;
        if ((word & 0xFF) == 0) {
            return dst;
        }
    }
}

