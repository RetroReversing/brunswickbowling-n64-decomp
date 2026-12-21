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

M2C_UNK finishVoiceSlots(M2C_UNK *);                   /* extern */
M2C_UNK stopVoiceBanks(M2C_UNK *);                   /* extern */
M2C_UNK triggerPendingVoice(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80082F00;
extern M2C_UNK gameState;
extern M2C_UNK voiceSlotBase;
extern s32 blinkTimer;
extern M2C_UNK emptyRootObject7;

/* Releases a voice node: if its pending flag is set, stops its voices and copies the saved timer into blinkTimer, then unlinks the node from its list. */ void func_80038FD0(void *node) {
    M2C_UNK *voiceState;
    s32 savedTimer;

    if (M2C_FIELD(node, s32 *, 0x18) != 0) {
        M2C_FIELD(node, s32 *, 0x18) = 0;
        triggerPendingVoice(&emptyRootObject7);
        finishVoiceSlots(&D_80082F00);
        stopVoiceBanks(&voiceSlotBase);
        voiceState = &gameState;
        savedTimer = M2C_FIELD(voiceState, s32 *, 0x14);
        M2C_FIELD(voiceState, s32 *, 0x14) = 0;
        blinkTimer = savedTimer;
    }
    M2C_FIELD(node, s32 *, 0x1C) = 0;
    M2C_FIELD(M2C_FIELD(node, void **, 0), void ***, 4) = (void **) M2C_FIELD(node, void ***, 4);
    *M2C_FIELD(node, void ***, 4) = M2C_FIELD(node, void **, 0);
}

