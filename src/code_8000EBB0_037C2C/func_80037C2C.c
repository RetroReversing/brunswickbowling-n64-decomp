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

M2C_UNK setVoiceChannelsForOwner(s32, M2C_UNK);                /* extern */

/* Releases a voice slot: returns its channels for the slot's owner to idle and clears the record that pointed at the slot. */ void func_80037C2C(s32 slotBase, s32 slotIndex) {
    void *slot;
    void *voiceRecord;

    slot = slotBase + ((s32) (slotIndex << 0x10) >> 0xE);
    setVoiceChannelsForOwner(M2C_FIELD(slot, s32 *, 0x140), 1);
    voiceRecord = M2C_FIELD(slot, void **, 4);
    if (voiceRecord != NULL) {
        M2C_FIELD(voiceRecord, s16 *, 0xE) = -1;
        M2C_FIELD(slot, void **, 4) = NULL;
        M2C_FIELD(slot, s32 *, 0x140) = 0;
    }
}

