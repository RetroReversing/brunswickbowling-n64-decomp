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

/* Sets up a heap header: aligns the base address up to 16 bytes, stores the size, clears the fourth word, and makes the current pointer start at the aligned base. */ void alHeapInit(void *heap, s32 base, s32 size) {
    s32 pad;

    pad = 0x10 - (base & 0xF);
    if (pad != 0x10) {
        M2C_FIELD(heap, s32 *, 0) = (s32) (base + pad);
    } else {
        M2C_FIELD(heap, s32 *, 0) = base;
    }
    M2C_FIELD(heap, s32 *, 8) = size;
    M2C_FIELD(heap, s32 *, 0xC) = 0;
    M2C_FIELD(heap, s32 *, 4) = (s32) M2C_FIELD(heap, s32 *, 0);
}

