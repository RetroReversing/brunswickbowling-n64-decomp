#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 v[9]; } Frame;
typedef struct { f64 m0; f64 m8; f64 m10; f64 m18; f64 m20; f64 m28; f64 m30; f64 m38; f64 m40; } FrameRec;
typedef struct { FrameRec f; s32 flag; char pad4C[0x7C]; } Src;
typedef struct { f64 m0; f64 m8; f64 m10; char pad18[0x48]; f64 m60; f64 m68; f64 m70; f64 m78; f64 m80; f64 m88; char pad90[4]; s32 m94; } Cam;
extern s32 blinkFrameCount;
extern u16 D_8007B214[];
extern u16 D_8007BB04[];
extern FrameRec *workBuffer;
extern Src frameRecs[];
extern s32 D_8007CCD8;
extern s32 idleTimedOut;
extern u16 D_80099140;
extern Cam cameraFrame;

void func_8000F784(void) {
    s32 remaining = 0xB;
    s32 flags;
    Src *p;
    s32 i;
    FrameRec *dst;

    flags = D_8007CCD8;
    D_8007B214[blinkFrameCount] = flags >> 16;
    D_8007BB04[blinkFrameCount] = D_80099140;
    for (i = 0; i < 10; i++) {
        if ((flags <<= 1) < 0) {
            dst = (FrameRec *)(D_80099140 * 0x48 + (s32)workBuffer);
            dst->m0 = frameRecs[i].f.m0;
            dst->m8 = frameRecs[i].f.m8;
            dst->m10 = frameRecs[i].f.m10;
            dst->m18 = frameRecs[i].f.m18;
            dst->m20 = frameRecs[i].f.m20;
            dst->m28 = frameRecs[i].f.m28;
            dst->m30 = frameRecs[i].f.m30;
            dst->m38 = frameRecs[i].f.m38;
            D_80099140++;
            dst->m40 = frameRecs[i].f.m40;
        } else if (frameRecs[i].flag == 0) {
            remaining--;
        }
    }
    if (cameraFrame.m94 != 0) {
        D_8007B214[blinkFrameCount] |= 0x10;
        { s32 base = (s32)workBuffer; dst = (FrameRec *)(D_80099140 * 0x48 + base); }
        dst->m0 = cameraFrame.m0;
        dst->m8 = cameraFrame.m8;
        dst->m10 = cameraFrame.m10;
        dst->m18 = cameraFrame.m60;
        dst->m20 = cameraFrame.m68;
        dst->m28 = cameraFrame.m70;
        dst->m30 = cameraFrame.m78;
        dst->m38 = cameraFrame.m80;
        D_80099140++;
        dst->m40 = cameraFrame.m88;
    } else {
        remaining--;
    }
    if (++blinkFrameCount >= 0x478 || D_80099140 + remaining >= 0x8F0) {
        idleTimedOut = 1;
    }
}

