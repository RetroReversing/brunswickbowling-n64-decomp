#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 v[9]; } Frame;
typedef struct { f64 m0; f64 m8; f64 m10; f64 m18; f64 m20; f64 m28; f64 m30; f64 m38; f64 m40; } FrameRec;
typedef struct { FrameRec f; s32 flag; char pad4C[0x7C]; } Src;
typedef struct { f64 m0; f64 m8; f64 m10; char pad18[0x48]; f64 m60; f64 m68; f64 m70; f64 m78; f64 m80; f64 m88; char pad90[4]; s32 m94; } Cam;
extern s32 blinkFrameCount;
extern u16 D_8007B214[];
extern u16 blinkFrameIndices[];
extern FrameRec *workBuffer;
extern Src frameRecs[];
extern s32 D_8007CCD8;
extern s32 idleTimedOut;
extern u16 workBufferNext;
extern Cam ballState;

/* Appends the current frame to the recording buffer: copies each active frame record and the camera frame, sets the frame's flags, and flags a timeout when the buffer is full. */ void func_8000F784(void) {
    s32 reserved = 0xB;
    s32 activeMask;
    Src *p;
    s32 slot;
    FrameRec *dst;

    activeMask = D_8007CCD8;
    D_8007B214[blinkFrameCount] = activeMask >> 16;
    blinkFrameIndices[blinkFrameCount] = workBufferNext;
    for (slot = 0; slot < 10; slot++) {
        if ((activeMask <<= 1) < 0) {
            dst = (FrameRec *)(workBufferNext * 0x48 + (s32)workBuffer);
            dst->m0 = frameRecs[slot].f.m0;
            dst->m8 = frameRecs[slot].f.m8;
            dst->m10 = frameRecs[slot].f.m10;
            dst->m18 = frameRecs[slot].f.m18;
            dst->m20 = frameRecs[slot].f.m20;
            dst->m28 = frameRecs[slot].f.m28;
            dst->m30 = frameRecs[slot].f.m30;
            dst->m38 = frameRecs[slot].f.m38;
            workBufferNext++;
            dst->m40 = frameRecs[slot].f.m40;
        } else if (frameRecs[slot].flag == 0) {
            reserved--;
        }
    }
    if (ballState.m94 != 0) {
        D_8007B214[blinkFrameCount] |= 0x10;
        { s32 base = (s32)workBuffer; dst = (FrameRec *)(workBufferNext * 0x48 + base); }
        dst->m0 = ballState.m0;
        dst->m8 = ballState.m8;
        dst->m10 = ballState.m10;
        dst->m18 = ballState.m60;
        dst->m20 = ballState.m68;
        dst->m28 = ballState.m70;
        dst->m30 = ballState.m78;
        dst->m38 = ballState.m80;
        workBufferNext++;
        dst->m40 = ballState.m88;
    } else {
        reserved--;
    }
    if (++blinkFrameCount >= 0x478 || workBufferNext + reserved >= 0x8F0) {
        idleTimedOut = 1;
    }
}

