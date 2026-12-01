#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_8003CF74 in BATTLEZONE (local match library) (matched), with its names changed by decompdecomp */
/* identical to copyToRamDma in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
void func_80055028(u32, u8);
void func_800549B0(u32, u32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 D_800971C0;
extern u8 D_800A48D0[], D_800A48F0[];

/* Copies len bytes from src to RAM address dst. Leading and trailing bytes go
 * through func_80055028, whole words through func_800549B0, and aligned blocks of 16
 * or more bytes are DMA'd with osPiStartDma when DMA is available. */
void func_80055184(u32 dst, u8 *src, u32 len) {
    s32 dma = 0;

    if (D_800971C0 == 0) {
        dma = -1;
    }
    while (len != 0 && (dst & 3) != 0) {
        func_80055028(dst++, *src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) src & 0xF) == 0 && dma != -1) {
            dma = osPiStartDma(D_800A48F0, 1, 1, dst, src, len, D_800A48D0);
            if (dma != -1) {
                osRecvMesg(D_800A48D0, 0, 1);
                len = 0;
            }
        } else {
            func_800549B0(dst, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
            dst += 4;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        func_80055028(dst++, *src++);
        len--;
    }
}
