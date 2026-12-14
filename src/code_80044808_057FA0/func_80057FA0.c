#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void *func_80057FA0(u8 *dst0, u8 *src, u32 count) {
    u8 *dst;
    u32 remainder;
    u32 n;

    if (count == 0) {
        return dst0;
    }
    dst = dst0;

    if (((u32)src - (u32)dst) & 3) {
        while (count-- != 0) {
            *dst++ = *src++;
        }
        return dst0;
    }

    if ((u32)dst & 1) {
        *dst++ = *src++;
        count -= 1;
    }

    if (count >= 2 && ((u32)dst & 2)) {
        *(u16 *)dst = *(u16 *)src;
        src += 2;
        dst += 2;
        count -= 2;
    }

    remainder = count;
    n = remainder >> 2;
    while (n-- != 0) {
        *(u32 *)dst = *(u32 *)src;
        src += 4;
        dst += 4;
    }

    if (remainder & 2) {
        *(u16 *)dst = *(u16 *)src;
        src += 2;
        dst += 2;
    }

    if (remainder & 1) {
        *dst = *src;
    }

    return dst0;
}

