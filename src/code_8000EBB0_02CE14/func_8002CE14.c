#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s16 frameStartPins;
extern char rollState[];
void resetSoundChannel(void *);
void recordBowlingRoll(void *, s32, s16, void *);
void memsetBytes(void *, s32, s32);

/* Starts a new frame: clears the shared roll state, stores the frame's starting pin count, and records that opening roll. */ void func_8002CE14(void *frame) {
    char statRecords[0x10];
    s32 startPins;

    resetSoundChannel(rollState);
    startPins = (s16)frameStartPins;
    *(s16 *)((char *)frame + 0x14) = (s16)startPins;
    memsetBytes(statRecords, 0, 0xC);
    recordBowlingRoll(rollState, 0x7FE0, *(s16 *)((char *)frame + 0x14), statRecords);
}

