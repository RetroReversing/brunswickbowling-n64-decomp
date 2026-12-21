#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 dmaReadRom();
s32 copyMemory();
extern char dmaBounceBuf[];

/* Copies size bytes from ROM offset romAddr to RAM dstAddr by DMA. It handles an unaligned head, whole 256-byte blocks and an unaligned tail, staging through dmaBounceBuf when the RAM address is not 8-byte aligned. */ void func_800504D8(s32 romAddr, s32 dstAddr, u32 size) {
    s32 alignedRom;
    s32 headBytes;
    s32 blockCount;
    s32 romPos;
    s32 dstPos;
    u32 blockBytes;
    u32 tailBytes;
    u32 chunkBytes;
    u32 remaining;
    u32 roundedRemaining;

    romPos = romAddr;
    dstPos = dstAddr;
    remaining = size;
    alignedRom = romPos & ~0xFF;
    headBytes = romPos - alignedRom;
    if (headBytes != 0) {
        dmaReadRom(alignedRom, dmaBounceBuf, 0x100U);
        chunkBytes = 0x100 - headBytes;
        if (remaining < chunkBytes) {
            chunkBytes = remaining;
        }
        copyMemory(dstPos, headBytes + dmaBounceBuf, chunkBytes);
        romPos += chunkBytes;
        dstPos += chunkBytes;
        remaining -= chunkBytes;
    }
    roundedRemaining = remaining;
    if ((s32) remaining < 0) {
        roundedRemaining = remaining + 0xFF;
    }
    blockCount = (s32) roundedRemaining >> 8;
    blockBytes = blockCount << 8;
    if (blockCount != 0) {
        dmaReadRom(romPos, (s32 *) dstPos, blockBytes);
        romPos += blockBytes;
        dstPos += blockBytes;
        remaining -= blockBytes;
    }
    if (remaining != 0) {
        if (remaining & 1) {
            tailBytes = remaining + 1;
            {
dmaReadRom(romPos, dmaBounceBuf, tailBytes);
copyMemory(dstPos, dmaBounceBuf, remaining);
return;
}
        }
        if (dstPos & 7) {
            tailBytes = remaining;

            dmaReadRom(romPos, dmaBounceBuf, tailBytes);
            copyMemory(dstPos, dmaBounceBuf, remaining);
            return;
        }
        dmaReadRom(romPos, (s32 *) dstPos, remaining);
    }
}

