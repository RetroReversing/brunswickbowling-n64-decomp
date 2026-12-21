#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

/* Sets the sprite's X and Y scale to the target size divided by its base width and height at 0x16 and 0x18. */ void func_800370C4(void *sprite, s16 targetWidth, s16 targetHeight) {
    M2C_FIELD(sprite, f32 *, 0x2C) = (f32) ((f32) targetWidth / (f32) M2C_FIELD(sprite, u16 *, 0x16));
    M2C_FIELD(sprite, f32 *, 0x30) = (f32) ((f32) targetHeight / (f32) M2C_FIELD(sprite, u16 *, 0x18));
}

