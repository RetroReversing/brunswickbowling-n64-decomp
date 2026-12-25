#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x, y, z;
} Vec3d;

typedef struct {
    Vec3d pos;
    Vec3d vel;
} Body;

/* Projects the ball's position forward and back along its velocity and returns 1 when the projected points are on the lane side, past the gutter line; otherwise 0. */ s32 func_80043620(char *state, char *obj) {
    Vec3d ahead;
    Vec3d behind;
    Vec3d origin;

    if (*(f64 *) (state + 0x18) > *(f64 *) (state + 0x30)) {
        return 0;
    }
    origin.x = (*(Body **) (obj + 0xB0))->pos.x;
    origin.y = (*(Body **) (obj + 0xB0))->pos.y;
    origin.z = (*(Body **) (obj + 0xB0))->pos.z - 189.046875;
    ahead.x = origin.x;
    ahead.y = origin.y;
    do { ahead.z = origin.z; } while (0);
    ahead.x += (*(Body **) (obj + 0xB0))->vel.x * 2.25;
    ahead.y += (*(Body **) (obj + 0xB0))->vel.y * 2.25;
    ahead.z += (*(Body **) (obj + 0xB0))->vel.z * 2.25;
    behind.x = origin.x;
    behind.y = origin.y;
    behind.z = origin.z;
    behind.x += (*(Body **) (obj + 0xB0))->vel.x * -1.5;
    behind.y += (*(Body **) (obj + 0xB0))->vel.y * -1.5;
    behind.z += (*(Body **) (obj + 0xB0))->vel.z * -1.5;
    if (ahead.x < 0.0 || 10.375 < ahead.x) {
        ahead.y += 0.875;
        if (0.875 < ahead.y && 0.875 < behind.y) {
            return 1;
        }
    } else {
        if (0.5 < ahead.y && 0.5 < behind.y) {
            return 1;
        }
    }
    if (behind.x < 0.0 || 10.375 < behind.x) {
        behind.y += 0.875;
    }
    return 0;
}

