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

void sprintfToBuffer(char *, const char *, ...);      /* extern */
extern M2C_UNK scoreFormat;

/* Once a frame is finished, adds its rolls to the previous frame's total, stores the new running score, and writes it into the frame's display text. */
void func_8002BEE0(void *frame) {
    s32 runningScore;
    u8 rollIndex;
    s32 roll0;
    s32 roll1;
    s32 roll2;
    void *prevFrame;

    rollIndex = M2C_FIELD(frame, u8 *, 0xD);
    if ((rollIndex == 3) || ((rollIndex == 2) && ((M2C_FIELD(frame, u8 *, 0xF) + M2C_FIELD(frame, u8 *, 0x10)) < 0xA))) {
        roll0 = M2C_FIELD(frame, u8 *, 0xF);
        roll1 = M2C_FIELD(frame, u8 *, 0x10);
        prevFrame = M2C_FIELD(frame, void **, 0);
        roll2 = M2C_FIELD(frame, u8 *, 0x11);
        if (prevFrame != NULL) runningScore = M2C_FIELD(prevFrame, s16 *, 4) + roll0 + roll1 + roll2;
        else runningScore = roll0 + roll1 + roll2;
        M2C_FIELD(frame, s16 *, 4) = runningScore;
        sprintfToBuffer((char *)frame + 9, (const char *)&scoreFormat, (s16)runningScore);
    }
}

