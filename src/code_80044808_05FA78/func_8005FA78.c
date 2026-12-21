#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 D_800A5D60;
extern u32 D_800A5D64;
extern s32 D_800A5D6C;

/* Returns the length for the next audio frame buffer: the space left after the frame's reserved bytes, aligned down to 16, but never less than minLen. */ u32 func_8005FA78(s32 frameLen) {
    u32 bufLen;
    u32 minLen;
    s32 alignedLen;
    s32 reserved;

    minLen = D_800A5D64;
    reserved = frameLen - 0x10;
    alignedLen = ((D_800A5D60 + D_800A5D6C) - reserved) & ~0xF;
    bufLen = alignedLen;
    if (bufLen < minLen) {
        return minLen;
    }
    
    return (bufLen);
}

