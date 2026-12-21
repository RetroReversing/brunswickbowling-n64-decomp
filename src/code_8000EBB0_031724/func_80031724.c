#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

/* Returns 1 if no player in the play order has a nonzero word at offset 0x28 in its record; config's count at 0x48 gives how many players to check. */ s32 func_80031724(void *config) {
    s32 i;
    void *rec;

    i = 0;
    for (;;) {
        if (i < (s32) M2C_FIELD(config, u8 *, 0x48)) {
            rec = (*(i + playerOrder) * 0x5C) + playerNames;
            if (M2C_FIELD(rec, s32 *, 0x28) != 0) {
                return 0;
            }
            i += 1;
            continue;
        }
        break;
    }
    return 1;
}

