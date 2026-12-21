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

M2C_UNK beginNextFrame();                            /* extern */

/* Clears the four 16-bit frame counters in state (offsets 4, 6, 8 and 0xA), then calls beginNextFrame. */ void func_8002CDEC(void *state) {
    M2C_FIELD(state, s16 *, 0xA) = 0;
    M2C_FIELD(state, s16 *, 8) = 0;
    M2C_FIELD(state, s16 *, 6) = 0;
    M2C_FIELD(state, s16 *, 4) = 0;
    beginNextFrame();
}

