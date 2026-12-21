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

M2C_UNK setVoiceVolume(M2C_UNK *, s32);              /* extern */
M2C_UNK setVoiceGroupVolumes(M2C_UNK *, s32);              /* extern */
M2C_UNK setVoiceLevel(M2C_UNK *, s32);              /* extern */
extern f32 D_80073D68;
extern s32 masterVolume;
extern M2C_UNK D_8008C5E0;
extern M2C_UNK D_8008C5F8;
extern M2C_UNK D_8008C610;
extern M2C_UNK D_8008C628;
extern M2C_UNK D_8008C640;
extern M2C_UNK D_8008C658;
extern M2C_UNK D_8008C670;
extern M2C_UNK D_8008C688;
extern M2C_UNK D_8008C6A0;
extern M2C_UNK D_8008C84C;
extern M2C_UNK voiceSlotBase;
extern M2C_UNK emptyRootObject7;

/* Scales the master volume (0-11) to the 0-127 voice range and applies it to every voice and voice group. */ void func_800135C4(void) {
    s32 scaledVolume;

    scaledVolume = (s32) ((f32) masterVolume * 11.545455f);
    setVoiceVolume(&D_8008C84C, scaledVolume);
    setVoiceVolume(&D_8008C5E0, scaledVolume);
    setVoiceVolume(&D_8008C5F8, scaledVolume);
    setVoiceVolume(&D_8008C610, scaledVolume);
    setVoiceVolume(&D_8008C628, scaledVolume);
    setVoiceVolume(&D_8008C640, scaledVolume);
    setVoiceVolume(&D_8008C658, scaledVolume);
    setVoiceVolume(&D_8008C670, scaledVolume);
    setVoiceVolume(&D_8008C688, scaledVolume);
    setVoiceVolume(&D_8008C6A0, scaledVolume);
    setVoiceGroupVolumes(&voiceSlotBase, scaledVolume);
    setVoiceLevel(&emptyRootObject7, scaledVolume);
}

