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

/* Returns 1 if any of the first four slot values at +0x6C of obj is -1, otherwise 0. */ s32 func_80041700(const void *obj) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    s32 count;
    void *slot;

    slot = obj;
    count = 0;
for (;;)
{
    count += 1;
    if (M2C_FIELD(slot, const s32 *, 0x6C) == -1) {
        return 1;
    }
    slot += 4;
    if (count >= 4) {
        return 0;
    } else {
        dead_count_0++;
    }
    continue;
    dead_count_1++;
    dead_count_2++;
    dead_count_3++;
    dead_count_4++;
break;
}
}

