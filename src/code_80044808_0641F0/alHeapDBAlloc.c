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

/* Bump-allocates count * elemSize bytes, rounded up to 16, from heap; returns the block, or 0 if it does not fit. */ u32 alHeapDBAlloc(s32 arg0, s32 arg1, void *heap, s32 count, s32 elemSize) {
    u32 newCur;
    u32 block;
    u32 result;
    u32 __repair_alloc_size;

    __repair_alloc_size = ((count * elemSize) + 0xF) & -0x10;
    block = M2C_FIELD(heap, u32 *, 4);
    newCur = block + __repair_alloc_size;
    result = 0;
    if ((u32) (M2C_FIELD(heap, s32 *, 0) + M2C_FIELD(heap, s32 *, 8)) >= newCur) {
        result = block;
        M2C_FIELD(heap, u32 *, 4) = newCur;
    }
    return result;
}

