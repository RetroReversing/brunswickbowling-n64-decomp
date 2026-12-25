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

M2C_UNK applyVoiceVolume();                            /* extern */
M2C_UNK applySfxVolume();                            /* extern */
M2C_UNK applyMasterVolume();                            /* extern */
M2C_UNK applyMusicVolume();                            /* extern */
M2C_UNK updateVoiceSlotFlag();                            /* extern */
M2C_UNK getAudioSettingEntry(M2C_UNK *, s32);              /* extern */
extern M2C_UNK voiceSlotFlags;

/* Pushes the saved audio state to the sound hardware: the bank selected by field 0x8C, then the sfx, music and master volumes, then copies the two saved volume fields. */ void func_80022B18(void *audioState) {
    getAudioSettingEntry(&voiceSlotFlags, M2C_FIELD(audioState, s32 *, 0x8C));
    updateVoiceSlotFlag();
    applyVoiceVolume();
    applySfxVolume();
    applyMusicVolume();
    applyMasterVolume();
    M2C_FIELD(audioState, s32 *, 0x98) = (s32) M2C_FIELD(audioState, s32 *, 0x7C);
    M2C_FIELD(audioState, s32 *, 0x9C) = (s32) M2C_FIELD(audioState, s32 *, 0x6C);
}

