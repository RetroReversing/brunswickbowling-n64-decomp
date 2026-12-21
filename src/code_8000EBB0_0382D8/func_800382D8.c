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
extern char D_8008C6B8[];
extern char D_8008C6FC[];
extern char D_8008C754[];
extern char D_8008C798[];
extern char D_8008C7DC[];

/* Sets the volume of every voice in the five voice groups (the first voice of each group has its volume set, and the next two or three voices of each group follow). */ void func_800382D8(s32 unusedArg, s32 volume) {
    setVoiceVolume(D_8008C6B8);
    setVoiceVolume(D_8008C6B8 + 0x16, volume);
    setVoiceVolume(D_8008C6B8 + 0x2C, volume);
    setVoiceVolume(D_8008C6FC, volume);
    setVoiceVolume(D_8008C6FC + 0x16, volume);
    setVoiceVolume(D_8008C6FC + 0x2C, volume);
    setVoiceVolume(D_8008C6FC + 0x42, volume);
    setVoiceVolume(D_8008C754, volume);
    setVoiceVolume(D_8008C754 + 0x16, volume);
    setVoiceVolume(D_8008C754 + 0x2C, volume);
    setVoiceVolume(D_8008C798, volume);
    setVoiceVolume(D_8008C798 + 0x16, volume);
    setVoiceVolume(D_8008C798 + 0x2C, volume);
    setVoiceVolume(D_8008C7DC, volume);
    setVoiceVolume(D_8008C7DC + 0x16, volume);
    setVoiceVolume(D_8008C7DC + 0x2C, volume);
}

