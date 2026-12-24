#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
u8 refillStreamBuffer(void);
s32 func_800538D0(void);
s32 func_80053B4C(void);
s32 func_80053D90(void);
void releaseStreamPair(void);
s32 setBufferLayout(s32, s32, s32);
void copyMemory(s32, s32, s32);
extern u8 *streamReadPtr;
extern s32 D_800A3854;
extern s32 streamBufLimit;
extern s32 streamDirectRead;
extern s32 D_800A3868;
extern s32 D_800A386C;
extern u32 D_800A3880;
extern u32 D_800A3884;

#define NEXTBYTE() ((streamDirectRead != 0 || streamBufLimit-- > 0) ? *streamReadPtr++ : refillStreamBuffer())
#define NEEDBITS(n) while (k < (n)) { \
    if (streamDirectRead != 0 || streamBufLimit-- > 0) { \
        u32 c = *streamReadPtr; \
        do { streamReadPtr += 1; } while (0); \
        b |= c << k; \
    } else { \
        b |= (refillStreamBuffer() & 0xFF) << k; \
    } \
    k += 8; \
}
#define DUMPBITS(n) b >>= (n); k -= (n);

s32 func_800546B8(s32 dest, s32 size, s32 maxSize) {
    s32 r;
    s32 e;
    u32 t;
    u32 b;
    u32 k;

    D_800A3854 = dest;
    r = setBufferLayout(size, maxSize, streamDirectRead);
    if (r != 0) return r;
    D_800A386C = 0;
    D_800A3884 = 0;
    D_800A3880 = 0;
    do {
        b = D_800A3880;
        k = D_800A3884;
        NEEDBITS(1)
        e = b & 1;
        DUMPBITS(1)
        NEEDBITS(2)
        t = b & 3;
        DUMPBITS(2)
        do { D_800A3880 = b; D_800A3884 = k; } while (0);
        if (t == 2) r = func_80053D90();
        else if (t == 0) r = func_800538D0();
        else if (t == 1) r = func_80053B4C();
        else r = 5;
    } while (r == 0 && e == 0);
    do { copyMemory(D_800A3854, D_800A3868, D_800A386C); } while (0);
    D_800A3854 += D_800A386C;
    releaseStreamPair();
    return r;
}

