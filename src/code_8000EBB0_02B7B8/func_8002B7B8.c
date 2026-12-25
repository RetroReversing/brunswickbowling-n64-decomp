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

s32 stepTempoPanelSlide();
s32 startVoiceRequest();
s32 freeVoiceRecord();
s32 playRandomSoundVariant();
s32 stopActiveSoundVoice();
extern char playerDetailItems[];
extern s32 tempoCurrentEvent;
extern char D_8008C8F4[];
extern char emptyRootObject7[];

/* Plays this cue's sound when the tempo event reaches its threshold, switches sounds when it leaves, and then records the current tempo event. */ void func_8002B7B8(void *cue) {
    s32 lastEvent;
    s32 tempoEvent;
    void *cueThreshold;

    tempoEvent = tempoCurrentEvent;
    lastEvent = M2C_FIELD(cue, s32 *, 0x38);
    if (tempoEvent != lastEvent) {
        cueThreshold = (M2C_FIELD(cue, s16 *, 0x3C) << 6) + playerDetailItems;
        if (tempoEvent == cueThreshold) {
            freeVoiceRecord(D_8008C8F4);
            playRandomSoundVariant(emptyRootObject7, 3, 0xB);
            M2C_FIELD(cue, s32 *, 0x38) = tempoEvent;
        } else {
            if (lastEvent == cueThreshold) {
                stopActiveSoundVoice(emptyRootObject7);
                startVoiceRequest(D_8008C8F4, 0);
            }
            M2C_FIELD(cue, s32 *, 0x38) = tempoEvent;
        }
    }
    stepTempoPanelSlide(cue);
}

