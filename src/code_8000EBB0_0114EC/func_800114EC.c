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

/* Reads bitCount bits from a bit stream (byte pointer at offset 0, bit position at offset 4), most significant bit first, and returns them. */ s32 func_800114EC(void *stream, s32 bitCount) {
    s32 bitPos;
    s32 shift;
    s32 value;

    value = 0;
    shift = bitCount - 1;
for (;;)
{
    if (shift >= 0) {
        bitPos = M2C_FIELD(stream, s32 *, 4) - 1;
        M2C_FIELD(stream, s32 *, 4) = bitPos;
        if (bitPos < 0) {
            M2C_FIELD(stream, s32 *, 4) = 7;
            M2C_FIELD(stream, u8 **, 0) = (u8 *) (M2C_FIELD(stream, u8 **, 0) + 1);
        }
        value |= (((s32) *M2C_FIELD(stream, u8 **, 0) >> M2C_FIELD(stream, s32 *, 4)) & 1) << shift;
        shift -= 1;
        continue;
    }
break;
}
    return value;
}

