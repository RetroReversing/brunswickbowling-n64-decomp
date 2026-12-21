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

void *getSlotRecord(s32, s32);                      /* extern */

/* Scans the six slots of slotTable for one whose key matches key: returns its index on a match, -2 on the first free slot, or -1 if neither is found. */ s32 func_8002113C(s32 slotTable, void *key) {
    s32 slot;
    s32 result;
    s32 var_v0_2;
    s32 keyMatches;
    u8 recordTag;
    void *record;

    slot = 0;
loop_1:
    if (slot < 6) {
        record = getSlotRecord(slotTable, slot);
        recordTag = M2C_FIELD(record, u8 *, 0);
        keyMatches = 0;
        if (M2C_FIELD(key, u8 *, 0) == recordTag) {
            keyMatches = M2C_FIELD(key, u8 *, 1) == M2C_FIELD(record, u8 *, 1);
        }
        result = slot;
        if (keyMatches == 0) {
            result = 0;
            if (recordTag == 0) {
                result = M2C_FIELD(record, u8 *, 1) == 0;
            }
            if (result == 0) {
                slot += 1;
                goto loop_1;
            }
            result = -2;
        }
    } else {
        result = -1;
    }
    return result;
}

