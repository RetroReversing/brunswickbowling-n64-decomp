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
M2C_UNK startVoiceRequest(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK stopVoiceBanks(M2C_UNK *);                   /* extern */
M2C_UNK triggerPendingVoice(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80082F00;
extern M2C_UNK gameState;
extern M2C_UNK ballVoiceRequest;
extern M2C_UNK voiceSlotBase;
extern s32 blinkTimer;
extern M2C_UNK emptyRootObject7;

/* If voiceObj has its pending flag set, clears it, optionally starts a voice request, finishes the voice slots and banks, and moves the game-state blink timer into blinkTimer. */ void func_80024834(void *voiceObj, s32 playNow) {
    M2C_UNK *__base_D_8008BA90;
    int playFlag;
    s32 savedTimer;

    if (M2C_FIELD(voiceObj, s32 *, 0x34) != 0) {
        M2C_FIELD(voiceObj, s32 *, 0x34) = 0;
        do { playFlag = playNow; } while (0);
        if (playFlag != 0) {
            startVoiceRequest(&ballVoiceRequest, 0);
        }
        triggerPendingVoice(&emptyRootObject7);
        finishVoiceSlots(&D_80082F00);
        stopVoiceBanks(&voiceSlotBase);
        __base_D_8008BA90 = &gameState;
        savedTimer = M2C_FIELD(__base_D_8008BA90, s32 *, 0x14);
        M2C_FIELD(__base_D_8008BA90, s32 *, 0x14) = 0;
        blinkTimer = savedTimer;
    }
}

