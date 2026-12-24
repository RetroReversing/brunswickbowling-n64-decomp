#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[18]; } Rec48;
extern s32 blinkFrameCount;
extern u16 D_8007B214[];
extern u16 D_8007BB04[];
extern Rec48 *workBuffer;
extern u16 D_80099140;

void func_8000F968(void) {
    s32 i;

    for (i = 1; i < 4; i++) {
        D_8007BB04[blinkFrameCount] = D_80099140;
        D_8007B214[blinkFrameCount] = 0x10;
        workBuffer[D_80099140] = workBuffer[D_80099140 - 1];
        D_80099140++;
        blinkFrameCount++;
    }
}

