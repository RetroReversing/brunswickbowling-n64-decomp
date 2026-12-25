#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 data[0x48]; } Frame;
s32 averageFrames();
extern s32 blinkFrameCount;
extern u16 blinkFrameIndices[];
extern Frame *workBuffer;

/* Smooths the blink animation: for each group of five indexed frames, averages the outer pair into the middle frames. */ void func_8000FB40(void) {
    s32 index;

    for (index = 1; index < blinkFrameCount - 1; index += 4) {
        averageFrames(&workBuffer[blinkFrameIndices[index]], &workBuffer[blinkFrameIndices[index + 4]], &workBuffer[blinkFrameIndices[index + 2]]);
        averageFrames(&workBuffer[blinkFrameIndices[index]], &workBuffer[blinkFrameIndices[index + 2]], &workBuffer[blinkFrameIndices[index + 1]]);
        averageFrames(&workBuffer[blinkFrameIndices[index + 2]], &workBuffer[blinkFrameIndices[index + 4]], &workBuffer[blinkFrameIndices[index + 3]]);
    }
}

