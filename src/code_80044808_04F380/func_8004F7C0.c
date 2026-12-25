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

M2C_UNK releaseFadeTask(s32);                         /* extern */
s32 addTypeTwoListEntry(M2C_UNK *, M2C_UNK *, M2C_UNK);   /* extern */
extern M2C_UNK blackFillObj;
extern s32 fadeTask;
extern s32 fadeColor;
extern s32 fadeElapsed;
extern f32 fadeDuration;
extern M2C_UNK stepScreenFadeIn;

/* Starts a screen fade toward the 24-bit colour, taking duration in the fade's time units, and replaces any fade already running. */ /* Starts a screen fade toward the 24-bit colour over duration frames, replacing any fade already running. */ void func_8004F7C0(f32 duration, s32 color) {
    if (fadeTask != 0) {
        releaseFadeTask(fadeTask);
        fadeTask = 0;
    }
    fadeColor = color & 0xFFFFFF;
    fadeDuration = duration;
    fadeElapsed = 0;
    fadeTask = addTypeTwoListEntry(&stepScreenFadeIn, &blackFillObj, 0);
}

