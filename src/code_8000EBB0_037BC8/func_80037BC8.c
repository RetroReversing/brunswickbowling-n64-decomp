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

M2C_UNK releaseVoiceSlot(s32, s16);                    /* extern */
s32 countVoiceChannelsForSound(s32);                        /* extern */

/* Releases a voice slot when no channel is still playing its sound; returns 1 if the slot was released. */ s32 func_80037BC8(s32 voiceGroup, s16 slot) {
    s32 soundId;

    soundId = M2C_FIELD((voiceGroup + (slot + (slot * 3))), s32 *, 0x140);
    if (soundId != 0) {
        if (countVoiceChannelsForSound(soundId) == 0) {
            do { releaseVoiceSlot(voiceGroup, slot); } while (0);
            return 1;
        }
    }
    return 0;
}

