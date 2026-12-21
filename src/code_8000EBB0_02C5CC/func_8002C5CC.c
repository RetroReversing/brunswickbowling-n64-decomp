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
M2C_UNK addFrameRoll(s32, u8);                     /* extern */

/* Clears a frame's score and roll count, then replays its stored rolls into the frame chain. */ void func_8002C5CC(void *frame) {
    s32 prevFrame;
    s32 rollNo;

    rollNo = 0;
    M2C_FIELD(frame, u8 *, 0xD) = 0U;
    M2C_FIELD(frame, s8 *, 9) = 0;
    M2C_FIELD(frame, s16 *, 4) = 0;
    if (M2C_FIELD(frame, u8 *, 0xE) != 0) {
        do {
            prevFrame = M2C_FIELD(frame, s32 *, 0);
            M2C_FIELD(frame, u8 *, 0xD) = (u8) (M2C_FIELD(frame, u8 *, 0xD) + 1);
            if (prevFrame != 0) {
                addFrameRoll(prevFrame, M2C_FIELD((frame + rollNo), u8 *, 0xF));
            }
            updateFrameScore(frame);
            rollNo += 1;
        } while (rollNo < (s32) M2C_FIELD(frame, u8 *, 0xE));
    }
}

