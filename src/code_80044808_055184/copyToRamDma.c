#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void piWriteByte(u32, u8);
void piWriteWord(u32, u32);
s32 osPiStartDma(void *, s32, s32, u32, void *, u32, void *);
s32 osRecvMesg(void *, void *, s32);
extern s32 driveInterruptsOff;
extern u8 D_800A48D0[], D_800A48F0[];

/* Copies len bytes from RAM src to cart address dst. Unaligned head and tail bytes go through piWriteByte, whole words through piWriteWord, and 16-byte-aligned blocks are DMA'd with osPiStartDma when DMA is available. */
void copyToRamDma(u32 dst, u8 *src, u32 len) {
    s32 dmaStatus = 0;

    if (driveInterruptsOff == 0) {
        dmaStatus = -1;
    }
    while (len != 0 && (dst & 3) != 0) {
        piWriteByte(dst++, *src++);
        len--;
    }
    while (len >= 4) {
        if (len >= 16 && ((u32) src & 0xF) == 0 && dmaStatus != -1) {
            dmaStatus = osPiStartDma(D_800A48F0, 1, 1, dst, src, len, D_800A48D0);
            if (dmaStatus != -1) {
                osRecvMesg(D_800A48D0, 0, 1);
                len = 0;
            }
        } else {
            piWriteWord(dst, (src[0] << 24) | (src[1] << 16) | (src[2] << 8) | src[3]);
            dst += 4;
            src += 4;
            len -= 4;
        }
    }
    while (len != 0) {
        piWriteByte(dst++, *src++);
        len--;
    }
}
