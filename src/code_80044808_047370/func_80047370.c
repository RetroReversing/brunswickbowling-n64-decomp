#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK queueSpriteEntry(s32, void *, s32, s32, s32, f32, M2C_UNK *); /* extern */
extern M2C_UNK spriteMotionState;
extern s32 spriteMotionPaused;

/* Starts the sprite's motion step when it is idle (state 0), it has a target (field 0xA4), and motion is not paused. */
void func_80047370(void *sprite) {
    if ((M2C_FIELD(sprite, s32 *, 0xA0) == 0) && (M2C_FIELD(sprite, s32 *, 0xA4) != 0) && (spriteMotionPaused == 0)) {
        queueSpriteEntry(M2C_FIELD(sprite, s32 *, 0xC8), sprite + 0x4C, M2C_FIELD(sprite, s32 *, 0x48), M2C_FIELD(sprite, s32 *, 0x44), M2C_FIELD(sprite, s32 *, 0xA8), M2C_FIELD(sprite, f32 *, 0xAC), &spriteMotionState);
    }
}
