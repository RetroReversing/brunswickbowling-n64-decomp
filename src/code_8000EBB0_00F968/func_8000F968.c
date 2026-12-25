#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[18]; } Rec48;
extern s32 blinkFrameCount;
extern u16 D_8007B214[];
extern u16 blinkFrameIndices[];
extern Rec48 *workBuffer;
extern u16 workBufferNext;

/* Holds the ball's last pose for three extra frames, each copied from the previous work entry with a duration of 0x10. */ void func_8000F968(void) {
    s32 frame;

    for (frame = 1; frame < 4; frame++) {
        blinkFrameIndices[blinkFrameCount] = workBufferNext;
        D_8007B214[blinkFrameCount] = 0x10;
        workBuffer[workBufferNext] = workBuffer[workBufferNext - 1];
        workBufferNext++;
        blinkFrameCount++;
    }
}

