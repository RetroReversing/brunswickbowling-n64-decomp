#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct {
    Vec3d pos;
    Vec3d vel;
    char pad30[0x18];
    s32 state;
    char pad4C[4];
    f64 slipX;
    char pad58[8];
    f64 slipZ;
    f64 spinX;
    f64 spinY;
    f64 spinZ;
    char pad80[0x48];
} FrameRec;

extern FrameRec frameRecs[];
extern f64 D_80072618;
extern f64 D_80072620;
extern f64 D_80072628;
extern f64 D_80072630;
extern f64 D_80072638;
extern f64 D_80072640;
extern f64 D_80072648;
extern f64 D_80072650;
extern f64 D_80072658;
extern f64 D_80072660;
extern f64 D_80072668;
extern f64 D_80072670;
extern f64 D_80072678;
extern f64 D_80072680;
extern f64 D_80072688;
extern s32 blinkFrameCount;
extern s32 D_8007C42C[];
extern f64 D_8007D508[];
extern f64 D_8007D5E0[];

void endBallRoll(s32);
void applyContactTorque(s32, Vec3d *, Vec3d *);
f64 absDouble(f64);

/* Advances one ball by a frame: applies gravity and drag, ends the roll when it leaves the lane, and applies lane friction on contact. */ void func_80007408(s32 ballIndex) {
    Vec3d force;
    Vec3d vel;
    Vec3d pos;
    f64 impactTime;
    f64 slideX;
    f64 slideZ;
    f64 slideMagX;
    f64 slideMagZ;
    f64 frictionMag;
    f64 frictionScale;
    s32 speedIndex;

    if (frameRecs[ballIndex].vel.y >= D_80072618) {
        frameRecs[ballIndex].state = 3;
        D_8007C42C[ballIndex] = blinkFrameCount;
        endBallRoll(ballIndex);
        return;
    }
    if (frameRecs[ballIndex].vel.y <= D_80072620) {
        speedIndex = 0;
    } else {
        speedIndex = (frameRecs[ballIndex].vel.y + D_80072628) * D_80072630;
    }
    vel.x = D_8007D508[speedIndex] * frameRecs[ballIndex].vel.x;
    vel.y = D_8007D508[speedIndex] * frameRecs[ballIndex].vel.y;
    vel.z = D_8007D508[speedIndex] * frameRecs[ballIndex].vel.z;
    vel.y += D_8007D5E0[speedIndex];
    pos.x = frameRecs[ballIndex].pos.x + vel.x;
    pos.y = frameRecs[ballIndex].pos.y + vel.y;
    pos.z = frameRecs[ballIndex].pos.z + vel.z;
    if (pos.y < D_80072638 || pos.x < 0.0 || D_80072640 < pos.x || D_80072648 < pos.z) {
        frameRecs[ballIndex].state = 3;
        D_8007C42C[ballIndex] = blinkFrameCount;
        endBallRoll(ballIndex);
        return;
    }
    if (pos.y > 0.0) {
        impactTime = pos.y / ((vel.x * vel.x + vel.z * vel.z) * D_80072650 + D_80072658);
        force.y = -impactTime;
        slideX = frameRecs[ballIndex].slipX;
        slideX += frameRecs[ballIndex].spinY * vel.z - frameRecs[ballIndex].spinZ * vel.y;
        slideZ = frameRecs[ballIndex].slipZ;
        slideZ += frameRecs[ballIndex].spinX * vel.y - frameRecs[ballIndex].spinY * vel.x;
        slideMagX = absDouble(slideX);
        slideMagZ = absDouble(slideZ);
        if (slideMagZ < slideMagX) {
            frictionMag = slideMagX * D_80072660 + slideMagZ * D_80072668;
        } else {
            frictionMag = slideMagZ * D_80072670 + slideMagX * D_80072678;
        }
        if (frictionMag != 0.0) {
            if (frictionMag < impactTime * D_80072680) {
                force.x = -slideX;
                force.z = -slideZ;
            } else {
                frictionScale = -(impactTime * D_80072688 / frictionMag);
                force.x = frictionScale * slideX;
                force.z = frictionScale * slideZ;
            }
            applyContactTorque(ballIndex, &vel, &force);
        }
        frameRecs[ballIndex].pos.y -= pos.y;
    }
}

