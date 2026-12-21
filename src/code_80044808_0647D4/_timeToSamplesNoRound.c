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

extern f64 microsPerSecond;
extern f64 roundingBias;

/* Converts a time in microseconds to a sample count at the output rate stored at +0x44, rounded to nearest. */ s32 _timeToSamplesNoRound(void *audioOut, s32 timeUs) {
    return (s32) (f32) (((f64) ((f32) timeUs * (f32) M2C_FIELD(audioOut, s32 *, 0x44)) / microsPerSecond) + roundingBias);
}

