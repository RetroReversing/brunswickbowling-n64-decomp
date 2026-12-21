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

M2C_UNK copyMemory(s32, s32, s32);               /* extern */

/* Copies count tiles from (srcRow, srcCol) to (dstRow, dstCol): flat layers copy along rowPtr, tiled layers within tileBuf, and rowPtr follows the destination row. */ void func_80037264(void *layer, s32 srcRow, s32 srcCol, s32 dstRow, s32 arg4_in_in, s32 count) {
  s32 arg4;
    s32 rowPtr;
    s32 tileBuf;
    s32 newTileBuf;
    s32 arg4_in;
    arg4_in = arg4_in_in;
  arg4 = arg4_in;
  arg4_in = 0;

    if (M2C_FIELD(layer, u16 *, 4) == 0) {
        rowPtr = M2C_FIELD(layer, s32 *, 0x24);
        copyMemory((arg4 * 2) + rowPtr, (srcCol * 2) + rowPtr, count * 2);
        return;
    }
    tileBuf = M2C_FIELD(layer, s32 *, 0x3C);
    if (tileBuf != 0) {
        copyMemory((((dstRow << 8) + arg4) * 2) + tileBuf, (((srcRow << 8) + srcCol) * 2) + tileBuf, count * 2);
        newTileBuf = M2C_FIELD(layer, s32 *, 0x3C);
        if (dstRow == M2C_FIELD(layer, u16 *, 6)) {
            M2C_FIELD(layer, s32 *, 0x24) = newTileBuf + (dstRow << 9);
        }
    }
}

