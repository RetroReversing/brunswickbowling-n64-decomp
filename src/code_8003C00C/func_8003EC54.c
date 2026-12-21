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

s32 initSprite(s32 *, s32, s32 *, s32); /* extern */
s32 initOilSprite();                            /* extern */
extern s32 spriteTag;
extern s32 oilSprite;

typedef struct { u8 pad[0x58]; struct { u8 b[0x4]; } r[1]; } func_8003EC54_view1;
/* Shows the oil sprite for index, first running initOilSprite if the oil set is not set up. */ void func_8003EC54(s32 *oils, s32 index) {
  s32 initialized;
  s32 *slot;
    do { initialized = *oils; } while (0);
    if (initialized != 3) {
        initOilSprite(oils, index);
    }
    slot = (s32 *) ((s32) oils + (index * 4));
    initSprite(&oilSprite, M2C_FIELD(slot, s32 *, 0x58), &spriteTag, 0);
}

