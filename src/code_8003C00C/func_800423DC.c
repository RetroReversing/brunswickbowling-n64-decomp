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

/* Fills one slot's layout block: each group of three values is stored at two mirrored offsets, and the rest at their own offsets. */ void func_800423DC(s32 unusedArg, void *slot, s8 groupAFirst, s8 groupASecond, s32 groupAThird, s32 groupBFirst, s32 groupBSecond, s32 groupBThird, s32 valueA, s32 valueB, s32 valueC, s32 groupCFirst, s32 groupCSecond, s32 groupCThird, s32 valueD, s32 valueE, s32 valueF, s32 groupDFirst, s32 groupDSecond, s32 groupDThird) {
    M2C_FIELD(slot, s8 *, 4) = groupAFirst;
    M2C_FIELD(slot, s8 *, 0) = groupAFirst;
    M2C_FIELD(slot, s8 *, 5) = groupASecond;
    M2C_FIELD(slot, s8 *, 1) = groupASecond;
    M2C_FIELD(slot, s8 *, 6) = (s8) groupAThird;
    M2C_FIELD(slot, s8 *, 2) = (s8) groupAThird;
    M2C_FIELD(slot, s8 *, 0xC) = (s8) groupBFirst;
    M2C_FIELD(slot, s8 *, 8) = (s8) groupBFirst;
    M2C_FIELD(slot, s8 *, 0xD) = (s8) groupBSecond;
    M2C_FIELD(slot, s8 *, 9) = (s8) groupBSecond;
    M2C_FIELD(slot, s8 *, 0xE) = (s8) groupBThird;
    M2C_FIELD(slot, s8 *, 0xA) = (s8) groupBThird;
    M2C_FIELD(slot, s8 *, 0x10) = (s8) valueA;
    M2C_FIELD(slot, s8 *, 0x11) = (s8) valueB;
    M2C_FIELD(slot, s8 *, 0x12) = (s8) valueC;
    M2C_FIELD(slot, s8 *, 0x1C) = (s8) groupCFirst;
    M2C_FIELD(slot, s8 *, 0x18) = (s8) groupCFirst;
    M2C_FIELD(slot, s8 *, 0x1D) = (s8) groupCSecond;
    M2C_FIELD(slot, s8 *, 0x19) = (s8) groupCSecond;
    M2C_FIELD(slot, s8 *, 0x1E) = (s8) groupCThird;
    M2C_FIELD(slot, s8 *, 0x1A) = (s8) groupCThird;
    M2C_FIELD(slot, s8 *, 0x20) = (s8) valueD;
    M2C_FIELD(slot, s8 *, 0x21) = (s8) valueE;
    M2C_FIELD(slot, s8 *, 0x22) = (s8) valueF;
    M2C_FIELD(slot, s8 *, 0x2C) = (s8) groupDFirst;
    M2C_FIELD(slot, s8 *, 0x28) = (s8) groupDFirst;
    M2C_FIELD(slot, s8 *, 0x2D) = (s8) groupDSecond;
    M2C_FIELD(slot, s8 *, 0x29) = (s8) groupDSecond;
    M2C_FIELD(slot, s8 *, 0x2E) = (s8) groupDThird;
    M2C_FIELD(slot, s8 *, 0x2A) = (s8) groupDThird;
    M2C_FIELD(slot, s8 *, 0x30) = (s8) valueA;
    M2C_FIELD(slot, s8 *, 0x31) = (s8) valueB;
    M2C_FIELD(slot, s8 *, 0x32) = (s8) valueC;
}

