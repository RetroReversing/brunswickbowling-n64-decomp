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

M2C_UNK setSpriteFlags(void *, M2C_UNK, M2C_UNK);    /* extern */
s32 getSpriteModeOffset(void *);                          /* extern */
void **getScoreRecordBuffer(M2C_UNK, M2C_UNK);             /* extern */
M2C_UNK setupSpriteSlot(M2C_UNK, M2C_UNK, void *);    /* extern */

/* Sets up a sprite from an animation record (looked up from arg1/arg2 when arg3 is NULL): copies its flags and frame size. */ s32 func_80036F08(void *arg0, M2C_UNK arg1, M2C_UNK arg2, void *arg3) {
    s32 flags;
    s32 shift;
    void **temp_v0;
    void *animData;
    void *temp_s0_2;
    void *frameData;
    void *var_a2;
    void *temp;

    shift = 0;
    if (arg3 == NULL) {
        temp_v0 = getScoreRecordBuffer(arg1, arg2);
        if (temp_v0 == NULL) {
        return 0;
    }
        else {
            M2C_FIELD(arg0, void ***, 0x20) = temp_v0;
            temp = *temp_v0;
            var_a2 = temp;
            goto block_7;
        }}
    setupSpriteSlot(arg1, arg2, arg3);
    M2C_FIELD(arg0, void ***, 0x20) = NULL;
    var_a2 = arg3;
block_7:
    animData = M2C_FIELD(var_a2, void **, 4);
    flags = M2C_FIELD(animData, s32 *, 4);
    if (flags & 8) {
        if (flags & 1) {
            setSpriteFlags(arg0, 0x18, 1);
            shift = 1;
        } else {
            setSpriteFlags(arg0, 0x18, 0);
            shift = 2;
        }
        temp_s0_2 = animData + 0x10;
        M2C_FIELD(arg0, void **, 0x24) = temp_s0_2;
        frameData = temp_s0_2 + ((getSpriteModeOffset(arg0) & 0xFFFF) * 2);
    } else {
        if ((flags & 0xF) == 5) {
            setSpriteFlags(arg0, 0x18, 5);
            shift = 1;
        } else {
            setSpriteFlags(arg0, 0x18, 2);
        }
        frameData = animData + 8;
    }
    M2C_FIELD(arg0, u16 *, 0x18) = (u16) M2C_FIELD(frameData, u16 *, 6);
    M2C_FIELD(arg0, s16 *, 0x16) = (s16) (M2C_FIELD(frameData, s16 *, 4) << shift);
    M2C_FIELD(arg0, void **, 0x1C) = (void *) (frameData + 8);
    return -1;
}

