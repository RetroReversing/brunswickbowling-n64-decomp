#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (((struct { __typeof__(*(type_ptr)0) v; } *)((s8 *)(expr) + (offset)))->v)
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 drawQueueBase;
extern u32 drawQueueCount;

/* Appends a draw record copied from src to the draw queue, unless the queue already holds 450 entries. */ void func_80051240(void *src, s32 userData) {
    s32 *__base_D_8009DB1C;
    s32 recOffset;
    void *dstRec;
    void *dst;

    if ((u32) drawQueueCount < 0x1C2U) {
        __base_D_8009DB1C = &drawQueueBase;
        recOffset = drawQueueCount * 0x30;
        dst = recOffset + (*__base_D_8009DB1C);
        M2C_FIELD(dst, s32 *, 0) = (s32) (M2C_FIELD(src, s32 *, 0) | 1);
        M2C_FIELD(dst, u16 *, 4) = (u16) M2C_FIELD(src, u16 *, 4);
        M2C_FIELD(dst, u16 *, 6) = (u16) M2C_FIELD(src, u16 *, 6);
        M2C_FIELD(dst, u16 *, 8) = (u16) M2C_FIELD(src, u16 *, 0x10);
        M2C_FIELD(dst, u16 *, 0xA) = (u16) M2C_FIELD(src, u16 *, 8);
        M2C_FIELD(dst, u16 *, 0xC) = (u16) M2C_FIELD(src, u16 *, 0xA);
        M2C_FIELD(dst, u8 *, 0x1C) = (u8) M2C_FIELD(src, u8 *, 0xC);
        M2C_FIELD((recOffset + (*__base_D_8009DB1C)), u8 *, 0x1D) = (u8) M2C_FIELD(src, u8 *, 0xD);
        M2C_FIELD((recOffset + (*__base_D_8009DB1C)), u8 *, 0x1E) = (u8) M2C_FIELD(src, u8 *, 0xE);
        dstRec = recOffset + (*__base_D_8009DB1C);
        M2C_FIELD(dstRec, s32 *, 0x28) = userData;
        M2C_FIELD(dstRec, s32 *, 0x2C) = 0;
        drawQueueCount += 1;
    }
}

