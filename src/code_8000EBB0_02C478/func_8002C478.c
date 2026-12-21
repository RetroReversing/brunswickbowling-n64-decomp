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

M2C_UNK updateFrameScore(void *);                      /* extern */

/* Records a roll's pin count on an open frame (flag at +9 clear): a parent frame gets the roll first, then this frame stores it and updates the score. */ void func_8002C478(void *frame, s16 pins) {
    u8 rollIndex;
    void *parentFrame;

    if (M2C_FIELD(frame, u8 *, 9) == 0) {
        parentFrame = M2C_FIELD(frame, void **, 0);
        if (parentFrame != NULL) {
            func_8002C478(parentFrame, pins);
        }
        rollIndex = M2C_FIELD(frame, u8 *, 0xD);
        M2C_FIELD(frame, u8 *, 0xD) = (u8) (rollIndex + 1);
        M2C_FIELD((frame + (rollIndex & 0xFF)), s8 *, 0xF) = (s8) pins;
        updateFrameScore(frame);
    }
}

