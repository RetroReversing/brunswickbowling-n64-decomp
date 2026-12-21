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

/* Multiplies the 3x3 matrix lhs by rhs and writes the 3x3 result to out. Matrices use 4-float rows. */ void func_80050380(void *rhs, void *lhs, s32 out) {
    f32 *outPtr;
    f32 partial;
    f32 dot;
    s32 outOffset;
    s32 col;
    s32 row;
    void *lhsRow;
    void *rhsCol;
    s32 rowOffset;

    lhsRow = lhs;
    row = 0;
    loop_0: {
        col = 0;
        rhsCol = rhs;
        rowOffset = row * 0x10;
        outOffset = rowOffset;
loop_2:
        partial = M2C_FIELD(lhsRow, f32 *, 0) * M2C_FIELD(rhsCol, f32 *, 0);
        do { outPtr = out + outOffset;
        *outPtr = partial;
        dot = partial + (M2C_FIELD(lhsRow, f32 *, 4) * M2C_FIELD(rhsCol, f32 *, 0x10));
        *outPtr = dot;
        outOffset += 4;
        col += 1;
        *outPtr = dot + (M2C_FIELD(lhsRow, f32 *, 8) * M2C_FIELD(rhsCol, f32 *, 0x20));
        rhsCol += 4; } while (0);
        if (col < 3) {
            goto loop_2;
        }
        row += 1;
        lhsRow += 0x10;
    } if (row < 3) { goto loop_0; }
}

