#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct { Vec3d pos; Vec3d dir; } Motion;
typedef struct { char pad0[0xB0]; Motion *motion; } Obj;
typedef struct { char pad0[0x18]; f64 m18; char pad20[0x10]; f64 m30; } Ball;

s32 func_800437E0(Ball *ball, Obj *obj) {
    Vec3d p0;
    Vec3d p1;
    Vec3d pos;
    Vec3d dir;

    dir.x = obj->motion->dir.x;
    dir.y = obj->motion->dir.y;
    dir.z = obj->motion->dir.z;
    pos.x = obj->motion->pos.x;
    pos.y = obj->motion->pos.y;
    pos.z = obj->motion->pos.z - 189.046875;
    p0.x = pos.x;
    p0.y = pos.y;
    p0.z = pos.z;
    p0.x += dir.x * 2.25;
    p0.y += dir.y * 2.25;
    p0.z += dir.z * 2.25;
    p1.x = pos.x;
    p1.y = pos.y;
    p1.z = pos.z;
    p1.x += dir.x * -1.5;
    p1.y += dir.y * -1.5;
    p1.z += dir.z * -1.5;
    p0.y -= 0.25;
    p1.y -= 0.25;
    if (p0.y > 0.0) {
        return 0;
    }
    if (p1.y > 0.0) {
        return 0;
    }
    if (p0.z > 0.0 && p1.z > 0.0) {
        return 0;
    }
    if (-ball->m18 < -ball->m30) {
        return 0;
    }
    if (p0.y > -0.875) {
        if (p0.x < 0.0) {
            return 0;
        }
        if (p0.x > 10.375) {
            return 0;
        }
    }
    if (p1.y > -0.875) {
        if (p1.x < 0.0) {
            return 0;
        }
        if (p1.x > 10.375) {
            return 0;
        }
    }
    return 1;
}

