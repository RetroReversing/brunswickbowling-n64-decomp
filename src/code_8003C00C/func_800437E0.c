#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct { Vec3d pos; Vec3d dir; } Motion;
typedef struct { char pad0[0xB0]; Motion *motion; } Obj;
typedef struct { char pad0[0x18]; f64 m18; char pad20[0x10]; f64 m30; } Ball;

/* Checks whether the ball's path is still inside the lane: samples two points along its direction and rejects it if either is above the deck or outside the lane's width, or if the ball fails the speed check. */
s32 func_800437E0(Ball *ball, Obj *obj) {
    Vec3d probeFwd;
    Vec3d probeBack;
    Vec3d base;
    Vec3d dir;

    dir.x = obj->motion->dir.x;
    dir.y = obj->motion->dir.y;
    dir.z = obj->motion->dir.z;
    base.x = obj->motion->pos.x;
    base.y = obj->motion->pos.y;
    base.z = obj->motion->pos.z - 189.046875;
    probeFwd.x = base.x;
    probeFwd.y = base.y;
    probeFwd.z = base.z;
    probeFwd.x += dir.x * 2.25;
    probeFwd.y += dir.y * 2.25;
    probeFwd.z += dir.z * 2.25;
    probeBack.x = base.x;
    probeBack.y = base.y;
    probeBack.z = base.z;
    probeBack.x += dir.x * -1.5;
    probeBack.y += dir.y * -1.5;
    probeBack.z += dir.z * -1.5;
    probeFwd.y -= 0.25;
    probeBack.y -= 0.25;
    if (probeFwd.y > 0.0) {
        return 0;
    }
    if (probeBack.y > 0.0) {
        return 0;
    }
    if (probeFwd.z > 0.0 && probeBack.z > 0.0) {
        return 0;
    }
    if (-ball->m18 < -ball->m30) {
        return 0;
    }
    if (probeFwd.y > -0.875) {
        if (probeFwd.x < 0.0) {
            return 0;
        }
        if (probeFwd.x > 10.375) {
            return 0;
        }
    }
    if (probeBack.y > -0.875) {
        if (probeBack.x < 0.0) {
            return 0;
        }
        if (probeBack.x > 10.375) {
            return 0;
        }
    }
    return 1;
}
