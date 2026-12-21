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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

/* Relocates a table whose first word is its entry count: adds the table's base address to each following word. */ void func_80050C80(s32 *table) {
    char *cursor;
    s32 count;
    s32 entryIndex;

    count = *table;
    entryIndex = 0;
    if (count > 0) {
        cursor = table;
        do {
            s32 entryValue;
            entryValue = (s32)(*(void **)((s8 *)cursor + 4));
            entryIndex += 1;
            (*(void **)((s8 *)cursor + 4)) = (void *) (entryValue + (s32)table);
            cursor += 4;
        } while (entryIndex < count);
    }
}

