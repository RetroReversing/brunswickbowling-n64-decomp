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
s32 initFaceSprites();                            /* extern */
extern s32 spriteTag;
extern s32 faceSprite;

typedef struct { u8 pad[0xc]; struct { u8 b[0x4]; } r[1]; } func_8003EB8C_view1;
/* Shows the face portrait at index, first running initFaceSprites if the face set is not set up. */ void func_8003EB8C(s32 *faces, s32 index) {
  s32 initialized;
  s32 *nameSlot;
    do { initialized = *faces; } while (0);
    if (initialized != 1) {
        initFaceSprites(faces, index);
    }
    nameSlot = (s32 *) ((u8 *) faces + (index * 4) + 0xC);
    initSprite(&faceSprite, (*nameSlot), &spriteTag, 0);
}

