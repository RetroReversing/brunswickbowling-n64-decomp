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

extern char playerNames[];
extern char playerOrder[];

/* Returns 1 if any player in the group's player order is active and has the group's slot id, otherwise 0. */ s32 func_80031780(void *group) {
    s32 i;
    s32 matched;
    void *entry;

    i = 0;
for (;;)
{
    if (i < (s32) M2C_FIELD(group, u8 *, 0x48)) {
        entry = (*(i + playerOrder) * 0x5C) + playerNames;
        matched = 0;
        if (M2C_FIELD(entry, s32 *, 0x28) != 0) {
            matched = M2C_FIELD(entry, u8 *, 0x42) == M2C_FIELD(group, u8 *, 0x49);
        }
        i += 1;
        if (matched != 0) {
            return 1;
        }
        continue;
    }
break;
}
    return 0;
}

