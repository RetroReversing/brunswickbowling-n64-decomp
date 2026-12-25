#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d_800100C8;
typedef struct {
    char pad0[0x18];
    f64 m18;
    char pad20[0x8];
    f64 m28;
    f64 m30;
    char pad38[0x8];
    f64 m40;
    f64 m48;
    char pad50[0x8];
    f64 m58;
} Rec_func_800100C8_D_8007C458;
extern Rec_func_800100C8_D_8007C458 ballState;
f64 absDouble(f64);
extern s32 ballMoving;
extern f64 D_8007CCE0;

/* Applies rolling friction to the ball's horizontal velocity: friction is the coefficient and gravity the step, so the most it can slow the ball per frame is friction * gravity. Stops the ball when friction takes all its speed, and otherwise moves the ball and its spin by the new velocity. */
void func_800100C8(f64 friction, f64 gravity) {
    Vec3d_800100C8 vel;
    f64 absX;
    f64 absZ;
    f64 speed;
    f64 maxDelta;

    vel.x = ballState.m18 + ballState.m30;
    vel.y = 0.0;
    vel.z = ballState.m28 + ballState.m40;
    absX = absDouble(vel.x);
    absZ = absDouble(vel.z);
    if (absZ < absX) {
        speed = absX * 0.9604 + absZ * 0.3978;
    } else {
        speed = absZ * 0.9604 + absX * 0.3978;
    }
    maxDelta = friction * gravity;
    if (speed <= maxDelta) {
        ballMoving = 0;
        vel.x = -vel.x;
        vel.y = -vel.y;
        vel.z = -vel.z;
    } else {
        speed = -maxDelta / speed;
        vel.x *= speed;
        vel.z *= speed;
    }
    ballState.m18 += vel.x;
    ballState.m28 += vel.z;
    vel.x *= D_8007CCE0;
    vel.z *= D_8007CCE0;
    ballState.m30 += vel.x;
    ballState.m40 += vel.z;
    ballState.m48 += vel.z * 0.935672514619883;
    ballState.m58 -= vel.x * 0.935672514619883;
}
