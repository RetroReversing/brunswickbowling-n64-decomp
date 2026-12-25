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

M2C_UNK initSpriteRecord(s32, s32, M2C_UNK);           /* extern */
s32 poolPop(s32);                             /* extern */
extern s32 spritePool;

/* Takes a sprite slot from spritePool and initializes it from record and value; returns the slot, or NULL if the pool is empty. */ s32 func_8004E83C(s32 record, M2C_UNK value) {
    s32 sprite;

    sprite = poolPop(spritePool);
    if (sprite != 0) {
        initSpriteRecord(sprite, record, value);
    }
    return sprite;
}

