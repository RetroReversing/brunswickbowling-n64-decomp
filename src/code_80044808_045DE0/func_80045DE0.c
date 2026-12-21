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

extern f64 D_80079930;
extern f64 D_80079938;

/* Clamps volume to 0-127, stores it on the voice, and if the voice is active stores a gain-scaled copy at +0x1E (the gain depends on the flag at +0x17). */ void func_80045DE0(void *voice, s32 volume) {
    f32 volumeF;
    f64 var_fv0;
    f64 var_fv1;
    s32 clampedVolume;
    s16 volume16;

    clampedVolume = volume;
    if (clampedVolume < 0) {
        clampedVolume = 0;
    } else if (clampedVolume >= 0x80) {
        clampedVolume = 0x7F;
    }
    volume16 = (s16)clampedVolume;
    M2C_FIELD(voice, s16 *, 0x22) = volume16;
    if ((M2C_FIELD(voice, u8 *, 0x15) == 0) && (M2C_FIELD(voice, u8 *, 0x16) != 0)) {
        if (M2C_FIELD(voice, u8 *, 0x17) != 0) {
            volumeF = (f32)volume16;
            var_fv1 = D_80079930;
        } else {
            volumeF = (f32)volume16;
            var_fv1 = D_80079938;
        }
        var_fv0 = (f64)volumeF;
        M2C_FIELD(voice, s16 *, 0x1E) = (s16) (s32) (var_fv0 * var_fv1);
    }
}

