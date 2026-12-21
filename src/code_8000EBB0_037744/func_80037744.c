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

s32 releaseIdleVoiceSlot(s32, s16);                  /* extern */
M2C_UNK releaseVoiceSlot(M2C_UNK *, s16);              /* extern */
extern M2C_UNK voiceSlotBase;

/* Clears the record's handle and, for a valid voice slot index, releases the slot unless releaseIdleVoiceSlot already handled it. */ /* Clears the record's handle and releases its voice slot, unless the slot is idle and already freed. */ void func_80037744(void *arg0) {
    s32 slotIndex;

    do { slotIndex = M2C_FIELD(arg0, s16 *, 0xE); } while (0);
    do { M2C_FIELD(arg0, s16 *, 0x10) = -1; } while (0);
    if ((slotIndex >= 0) && (releaseIdleVoiceSlot(&voiceSlotBase, slotIndex) == 0)) {
        do { releaseVoiceSlot(&voiceSlotBase, M2C_FIELD(arg0, s16 *, 0xE)); } while (0);
    }
}

