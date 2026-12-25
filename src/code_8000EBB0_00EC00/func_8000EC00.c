#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct {
    Vec3d pos;
    Vec3d a;
    Vec3d b;
    s32 state;
    s32 pad4C;
    Vec3d vel;
    Vec3d acc;
    Vec3d p1;
    Vec3d p2;
    Vec3d p3;
} FrameRec;

void normalizeVec3d(Vec3d *);
u32 randRange(s32);
void rollRandomDelayTable(void *);
void recordBallFrame(void);
void orthonormalizeFrames(void);
extern s32 D_8007C404[];
extern s32 D_8007C42C[];
extern s32 D_8007C4EC;
extern FrameRec frameRecs[];
extern s32 D_8007CCD8;
extern s32 blinkFrameCount;
extern s32 idleTimedOut;
extern u16 workBufferNext;
extern u16 D_80099142;
extern u8 hudRec[];

static __inline__ void placeFrame(FrameRec *rec, f64 x, f64 z) {
    rec->pos.x = x + 5.1875;
    rec->pos.y = -1.5;
    rec->pos.z = z + 180.0;
    rec->p1.x = rec->pos.x;
    rec->p1.y = -0.5625;
    rec->p1.z = rec->pos.z;
    rec->p2.x = rec->pos.x;
    rec->p2.y = -3.3125;
    rec->p2.z = rec->pos.z;
    rec->p3.x = rec->pos.x;
    rec->p3.y = -2.5;
    rec->p3.z = rec->pos.z;
}

/* Resets the pin records for a new frame: pins in standingMask stand in the triangle rack, and randomize also jitters their start orientation. */ void func_8000EC00(s16 standingMask, s32 randomize) {
    s32 pinIndex;
    s32 pinCol;
    s32 pinRow;
    s16 standingBits;

    standingBits = standingMask;
    blinkFrameCount = 0;
    workBufferNext = 0;
    idleTimedOut = 0;
    if (randomize) {
        rollRandomDelayTable(hudRec);
    }
    D_8007CCD8 = standingMask << 16;
    pinIndex = 0;
    while (1) {
        if (pinIndex >= 10) break;
        standingBits <<= 1;
        if (standingBits < 0) {
            frameRecs[pinIndex].state = 1;
            frameRecs[pinIndex].a.x = 0.0;
            frameRecs[pinIndex].a.y = -1.0;
            frameRecs[pinIndex].a.z = 0.0;
            if (randomize) {
                frameRecs[pinIndex].b.y = 0.0;
                if (randRange(2)) {
                    frameRecs[pinIndex].b.x = 1.0 - (s32) randRange(0x10) * 0.125;
                    frameRecs[pinIndex].b.z = randRange(2) ? 1.0 : -1.0;
                } else {
                    frameRecs[pinIndex].b.x = randRange(2) ? 1.0 : -1.0;
                    frameRecs[pinIndex].b.z = 1.0 - (s32) randRange(0x10) * 0.125;
                }
                normalizeVec3d(&frameRecs[pinIndex].a + 1);
            }
            frameRecs[pinIndex].vel.x = 0.0;
            frameRecs[pinIndex].vel.y = 0.0;
            frameRecs[pinIndex].vel.z = 0.0;
            frameRecs[pinIndex].acc.x = 0.0;
            frameRecs[pinIndex].acc.y = 0.0;
            frameRecs[pinIndex].acc.z = 0.0;
            switch (pinIndex) {
            case 0: pinRow = 0; pinCol = pinRow; break;
            case 1: pinRow = 1; pinCol = -1; break;
            case 2: pinRow = 1; pinCol = pinRow; break;
            case 3: pinRow = 2; pinCol = -2; break;
            case 4: pinRow = 2; pinCol = 0; break;
            case 5: pinRow = 2; pinCol = pinRow; break;
            case 6: pinRow = 3; pinCol = -3; break;
            case 7: pinRow = 3; pinCol = -1; break;
            case 8: pinRow = 3; pinCol = 1; break;
            case 9: pinRow = 3; pinCol = pinRow; break;
            }
            placeFrame(&frameRecs[pinIndex], pinCol * 1.5, pinRow * 2.598075);
        } else {
            frameRecs[pinIndex].state = 0;
        }
        D_8007C404[pinIndex] = 0;
        D_8007C42C[pinIndex] = 0;
        pinIndex++;
    }
    D_8007C4EC = 0;
    recordBallFrame();
    D_80099142 = workBufferNext;
    orthonormalizeFrames();
}

