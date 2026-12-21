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

extern s32 tallyDisabled;
extern s32 playerPinRecords;

/* Returns 1 if this scoring entry must not be tallied: tallying or pin scoring is disabled, the entry has no linked record, or the linked record is flagged. */ s32 func_8002BF68(void *entry) {
    if ((tallyDisabled != 0) || (playerPinRecords != 0) || (M2C_FIELD(entry, u8 *, 0xD) == 0)) {
        return 1;
    }
    if ((M2C_FIELD(entry, u8 *, 0x12) ^ 9) != 0) {
        return 0;
    }
    return (M2C_FIELD((M2C_FIELD(entry, u8 *, 0xD) + (s32)entry), u8 *, 5) & 6) != 0;
    return 0;
}

