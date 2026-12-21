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

extern s32 D_800A5D60;
extern s32 D_800A5D64;
extern s32 D_800A5D6C;

/* Sets the audio frame-sample globals from the sample rate and frame count, then returns the per-buffer sample count including headroom. */ s32 func_8005FA00(s32 sampleBufCount, s32 sampleRate, u32 framesPerSec, s32 headroomPercent) {
    s32 headroom;
    u32 frameSamples;
    s32 totalSamples;

    do {
    frameSamples = (((u32) ((u32) (((sampleBufCount * sampleRate) + framesPerSec) - 1) / framesPerSec) >> 4) + 1) * 0x10;
    D_800A5D60 = frameSamples;
    D_800A5D64 = frameSamples - 0x10;
    headroom = (frameSamples * headroomPercent) / 100;
    D_800A5D6C = headroom;
    } while (0);
    totalSamples = headroom + 0x10;
    return ((((u32) ((u32) (((sampleBufCount * sampleRate) + framesPerSec) - 1) / framesPerSec) >> 4) + 1) * 0x10) + totalSamples;
}

