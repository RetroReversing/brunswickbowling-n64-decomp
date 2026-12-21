#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8006DD6C in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_80090D28 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Copies size bytes from src to dst, handling overlap by copying backwards when dst is above src. */ void func_8005FB8C(u8 *dst, u8 *src, s32 size) {
    if (src < dst) {
        dst += size;
        src += size;
        while (--size != -1) {
            *--dst = *--src;
        }
    } else {
        while (--size != -1) {
            *dst++ = *src++;
        }
    }
}


