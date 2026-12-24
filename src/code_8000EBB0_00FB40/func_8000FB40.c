#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 data[0x48]; } Frame;
s32 averageFrames();
extern s32 blinkFrameCount;
extern u16 D_8007BB04[];
extern Frame *workBuffer;

void func_8000FB40(void) {
    s32 i;

    for (i = 1; i < blinkFrameCount - 1; i += 4) {
        averageFrames(&workBuffer[D_8007BB04[i]], &workBuffer[D_8007BB04[i + 4]], &workBuffer[D_8007BB04[i + 2]]);
        averageFrames(&workBuffer[D_8007BB04[i]], &workBuffer[D_8007BB04[i + 2]], &workBuffer[D_8007BB04[i + 1]]);
        averageFrames(&workBuffer[D_8007BB04[i + 2]], &workBuffer[D_8007BB04[i + 4]], &workBuffer[D_8007BB04[i + 3]]);
    }
}

