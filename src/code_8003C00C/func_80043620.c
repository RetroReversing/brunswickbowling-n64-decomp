#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x, y, z;
} Vec3d;

typedef struct {
    Vec3d pos;
    Vec3d vel;
} Body;

s32 func_80043620(char *arg0, char *arg1) {
    Vec3d a;
    Vec3d b;
    Vec3d c;

    if (*(f64 *) (arg0 + 0x18) > *(f64 *) (arg0 + 0x30)) {
        return 0;
    }
    c.x = (*(Body **) (arg1 + 0xB0))->pos.x;
    c.y = (*(Body **) (arg1 + 0xB0))->pos.y;
    c.z = (*(Body **) (arg1 + 0xB0))->pos.z - 189.046875;
    a.x = c.x;
    a.y = c.y;
    do { a.z = c.z; } while (0);
    a.x += (*(Body **) (arg1 + 0xB0))->vel.x * 2.25;
    a.y += (*(Body **) (arg1 + 0xB0))->vel.y * 2.25;
    a.z += (*(Body **) (arg1 + 0xB0))->vel.z * 2.25;
    b.x = c.x;
    b.y = c.y;
    b.z = c.z;
    b.x += (*(Body **) (arg1 + 0xB0))->vel.x * -1.5;
    b.y += (*(Body **) (arg1 + 0xB0))->vel.y * -1.5;
    b.z += (*(Body **) (arg1 + 0xB0))->vel.z * -1.5;
    if (a.x < 0.0 || 10.375 < a.x) {
        a.y += 0.875;
        if (0.875 < a.y && 0.875 < b.y) {
            return 1;
        }
    } else {
        if (0.5 < a.y && 0.5 < b.y) {
            return 1;
        }
    }
    if (b.x < 0.0 || 10.375 < b.x) {
        b.y += 0.875;
    }
    return 0;
}

