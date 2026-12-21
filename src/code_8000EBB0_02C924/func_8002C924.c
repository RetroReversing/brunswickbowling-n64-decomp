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

/* Returns the entry for a slot (0x14 bytes each, 10 slots from +0x4). A negative index uses the stored slot at +0xCC; out-of-range slots are clamped to 9. */ void *func_8002C924(void *obj, s32 index) {
    s32 slot;
    s32 inRange;

    slot = index;
    inRange = slot < 0xA;
    if (slot < 0) {
        slot = M2C_FIELD(obj, s32 *, 0xCC);
        inRange = slot < 0xA;
    }
    if (inRange == 0) {
        slot = 9;
    }
    return obj + ((slot * 0x14) + 4);
}

