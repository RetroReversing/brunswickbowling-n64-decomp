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

extern M2C_UNK synthDefaults;

/* Sets the default state of a synth block: status 6 and a pointer to the default table at offset 0x20. */
void func_8005F034(void *synth) {
    M2C_FIELD(synth, s8 *, 0x1C) = 6;
    M2C_FIELD(synth, M2C_UNK **, 0x20) = &synthDefaults;
}

