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

s32 setVoiceVolume();
s32 setSoundObjectVolume();
extern char soundVoiceRequest[];
extern s8 soundVariantPlaying;
extern s32 D_8008F350;

/* Clears the sound object's two flags and the playing-variant state, then sets both sound volumes to full (0x7F). */ void func_80045D40(void *soundObj) {
    M2C_FIELD(soundObj, s8 *, 0x14) = 0;
    M2C_FIELD(soundObj, s8 *, 0x15) = 0;
    soundVariantPlaying = 0;
    D_8008F350 = 0;
    setSoundObjectVolume(soundObj, 0x7F);
    setVoiceVolume(soundVoiceRequest, 0x7F);
}

