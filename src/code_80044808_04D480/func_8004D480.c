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

void *poolPop(s32);                           /* extern */
M2C_UNK func_8007175C(M2C_UNK, void *);             /* extern */
extern s32 entryPool;

/**
 * rename params, comment
 */
void *func_8004D480(s32 payload, M2C_UNK list, s32 key) {
    void *entry;

    entry = poolPop(entryPool);
    if (entry != NULL) {
        M2C_FIELD(entry, s32 *, 0) = key;
        M2C_FIELD(entry, s32 *, 0x1C) = payload;
        M2C_FIELD(entry, s16 *, 0xC) = 0;
        M2C_FIELD(entry, s32 *, 0x14) = 0;
        M2C_FIELD(entry, s32 *, 0x10) = 1;
        func_8007175C(list, entry);
    }
    return entry;
}

