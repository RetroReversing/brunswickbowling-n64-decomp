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

M2C_UNK waitVoiceSlotIdle(s32);                         /* extern */

/* Waits for each of the four voice slots stored on obj (at offsets 0x14-0x20) that is in use to go idle. */ void func_8001AC48(void *obj) {
    s32 slot0;
    s32 slot1;
    s32 slot2;
    s32 slot3;

    slot0 = M2C_FIELD(obj, s32 *, 0x14);
    if (slot0 != 0) {
        waitVoiceSlotIdle(slot0);
    }
    slot1 = M2C_FIELD(obj, s32 *, 0x18);
    if (slot1 != 0) {
        waitVoiceSlotIdle(slot1);
    }
    slot2 = M2C_FIELD(obj, s32 *, 0x1C);
    if (slot2 != 0) {
        waitVoiceSlotIdle(slot2);
    }
    slot3 = M2C_FIELD(obj, s32 *, 0x20);
    if (slot3 != 0) {
        waitVoiceSlotIdle(slot3);
    }
}

