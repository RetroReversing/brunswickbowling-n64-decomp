#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003CAE0 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to copyFromRomDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
u8 func_80054BDC(u32);
u32 func_800549E4(u32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 D_800971C0;
extern u8 D_800A48D0[], D_800A48F0[];

/* Copies len bytes from ROM address src into dst, using PI DMA for 16-byte aligned blocks when available. */ void func_80054CF0(u32 src, u8 *dst, u32 len) {
    s32 dmaStatus = 0;
    u32 word;

    if (D_800971C0 == 0) {
        dmaStatus = -1;
    }
    while (len != 0 && (src & 3) != 0) {
        *dst++ = func_80054BDC(src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) dst & 0xF) == 0 && dmaStatus != -1) {
            dmaStatus = osPiStartDma(D_800A48F0, 1, 0, src, dst, len, D_800A48D0);
            if (dmaStatus != -1) {
                osRecvMesg(D_800A48D0, 0, 1);
                len = 0;
            }
        } else {
            word = func_800549E4(src);
            *dst++ = word >> 24;
            *dst++ = word >> 16;
            *dst++ = word >> 8;
            *dst++ = word;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        *dst++ = func_80054BDC(src++);
        len--;
    }
}

