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

s32 allocDataBlock(M2C_UNK);                         /* extern */
M2C_UNK func_80050AE8(s32, s32, s32, M2C_UNK, s32, s32); /* extern */
extern void *D_8009DA74;

/* Allocates a block of size bytes from scoreHeap and loads the score record data at romOffset into it. Returns the block, or NULL if the allocation fails. */ s32 func_80050A18(s32 romOffset, M2C_UNK size, s32 extra) {
    s32 temp_v0;

    temp_v0 = allocDataBlock(size);
    if (temp_v0 != 0) {
        func_80050AE8(romOffset, M2C_FIELD(D_8009DA74, s32 *, 0x24), temp_v0, size, M2C_FIELD(D_8009DA74, s32 *, 0x20), extra);
    }
    return temp_v0;
}

