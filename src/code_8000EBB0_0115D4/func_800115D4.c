#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

void writeBits(void *, s32, s32);
s32 readBits(void *, s32);

/* Writes the value's bits to the stream when its mode flag at 8 is set; otherwise reads bitCount bits into value. */ void func_800115D4(void *stream, u8 *value, s32 bitCount) {
    if (M2C_FIELD(stream, s32 *, 8) != 0) {
        writeBits(stream, *value, bitCount);
        return;
    }
    *value = readBits(stream, bitCount);
}

