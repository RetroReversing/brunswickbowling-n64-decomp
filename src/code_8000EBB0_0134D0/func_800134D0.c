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

s32 setVoiceVolume(s32 *, s32);              /* extern */
extern f32 D_80073D64;
extern s32 volumeSettings;
extern s32 ballVoiceRequest;
extern s32 D_8008C87C;
extern s32 D_8008C894;
extern s32 D_8008C8AC;
extern s32 sharedVoiceRequest;
extern s32 D_8008C8DC;

/* Scales the volume level in volumeSettings (0-11) to the 0-127 range and applies it to the six sound-effect voices. */ void func_800134D0(void) {
    s32 *settings;
    f32 scale;

    settings = &volumeSettings;
    
    scale = 11.545455f; setVoiceVolume(&ballVoiceRequest, (s32) ((f32) (*(s32 *)((s8 *)settings + 4)) * scale));
    setVoiceVolume(&D_8008C87C, (s32) ((f32) (*(s32 *)((s8 *)settings + 4)) * scale));
    setVoiceVolume(&D_8008C894, (s32) ((f32) (*(s32 *)((s8 *)settings + 4)) * scale));
    setVoiceVolume(&sharedVoiceRequest, (s32) ((f32) (*(s32 *)((s8 *)settings + 4)) * scale));
    setVoiceVolume(&D_8008C8AC, (s32) ((f32) (*(s32 *)((s8 *)settings + 4)) * scale));
    setVoiceVolume(&D_8008C8DC, (s32) ((f32) (*(s32 *)((s8 *)settings + 4)) * scale));
}

