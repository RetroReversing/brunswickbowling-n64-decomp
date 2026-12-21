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

M2C_UNK setVoiceVolume(M2C_UNK *, s16);              /* extern */
extern M2C_UNK soundVoiceRequest;

/* Clamps volume to 0-127 and stores it on the sound object; if the object's flags have no bits above 0xFF set, also applies it to the voice request. */ void func_80045D84(void *sound, s32 volume) {
    s32 clamped;

    clamped = volume;
    if (clamped < 0) {
        clamped = 0;
    } else if (clamped >= 0x80) {
        clamped = 0x7F;
    }
    M2C_FIELD(sound, s16 *, 0x20) = clamped;
    if (!(M2C_FIELD(sound, s32 *, 0x14) & 0xFFFF00)) {
        M2C_FIELD(sound, s16 *, 0x1E) = clamped;
        setVoiceVolume(&soundVoiceRequest, clamped);
    }
}

