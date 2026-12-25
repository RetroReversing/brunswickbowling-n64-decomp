#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    f64 a[3];
    f64 b[3];
    s32 state;
    u8 pad4C[0xC8 - 0x4C];
} Rec;

void normalizeVec3d(f64 *);
typedef struct { u8 pad[0x60]; f64 a[3]; f64 b[3]; } Cam;
extern Cam ballState;
extern Rec frameRecs[];

/* Orthonormalizes the camera frame and every active frame record (state 2 or 3): normalizes a, makes b perpendicular to it, then normalizes b. */ void func_800107E0(void) {
    s32 i;
    f64 dot;
    f64 *vecA;

    normalizeVec3d(ballState.a);
    dot = ballState.a[0] * ballState.b[0] + ballState.a[1] * ballState.b[1] + ballState.a[2] * ballState.b[2];
    ballState.b[0] -= dot * ballState.a[0];
    ballState.b[1] -= dot * ballState.a[1];
    ballState.b[2] -= dot * ballState.a[2];
    normalizeVec3d(ballState.b);
    for (i = 0; i < 10; i++) {
        if ((u32)(frameRecs[i].state - 2) < 2U) {
            vecA = frameRecs[i].a;
            normalizeVec3d(vecA);
            dot = frameRecs[i].a[0] * frameRecs[i].b[0] + frameRecs[i].a[1] * frameRecs[i].b[1] + frameRecs[i].a[2] * frameRecs[i].b[2];
            frameRecs[i].b[0] -= dot * frameRecs[i].a[0];
            frameRecs[i].b[1] -= dot * frameRecs[i].a[1];
            frameRecs[i].b[2] -= dot * frameRecs[i].a[2];
            normalizeVec3d(vecA + 3);
        }
    }
}

