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

s32 finishVoiceSlot();
s32 emptyVoiceSlotHook();
s32 playRandomSoundVariant();
extern char soundVoiceRequest[];
extern s8 soundVariantPlaying;
extern u8 queuedSoundVariant;

/* If the voice has its pending flag at +0x14 set, plays a random sound variant or finishes the current slot, marks a sound as playing, and clears the flag. */ void func_800462AC(void *voice, s32 arg1) {
    s32 variant;

    variant = arg1;
    if (M2C_FIELD(voice, u8 *, 0x14) != 0) {
        if (queuedSoundVariant == 0) {
            variant = 3;
            if (M2C_FIELD(voice, s16 *, 0x20) != 0) {
                playRandomSoundVariant(voice, 3, 0xB);
            } else {
                goto block_7;
            }
        } else if (M2C_FIELD(voice, s16 *, 0x20) == 0) {
            emptyVoiceSlotHook(voice);
        } else {
block_7:
            finishVoiceSlot(soundVoiceRequest, variant);
        }
        soundVariantPlaying = 1;
        M2C_FIELD(voice, u8 *, 0x14) = 0U;
    }
}

