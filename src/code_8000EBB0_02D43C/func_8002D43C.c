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

/* Returns the 20-byte record at table+4 for index; an index of -1 means the current index stored at table+0x108. */ void *func_8002D43C(void *table, s32 index) {
    s32 entryIndex;

    entryIndex = index;
    if (entryIndex == -1) {
        entryIndex = M2C_FIELD(table, s32 *, 0x108);
    }
    return table + ((entryIndex * 0x14) + 4);
}

