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

M2C_UNK resetSoundChannel(void *);                      /* extern */

/* Clears the sound object's state fields, then resets its thirteen 0x14-byte channel records. */ void func_8002D26C(void *sound) {
    s32 channelOffset;
    s32 channelIndex;

    channelIndex = 0;
    channelOffset = 4;
    M2C_FIELD(sound, s32 *, 0x108) = 0;
    M2C_FIELD(sound, s32 *, 0x114) = 0;
    M2C_FIELD(sound, s32 *, 0x118) = 0;
    M2C_FIELD(sound, s32 *, 0x10C) = 0;
    M2C_FIELD(sound, s32 *, 0x110) = 0;
    do {
        resetSoundChannel(sound + channelOffset);
        channelIndex += 1;
        channelOffset += 0x14;
    } while (channelIndex < 0xD);
}

