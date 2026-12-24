#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct { u8 pad0[0x48]; Vec3d a; Vec3d b; Vec3d c; } CamF;
extern u8 cameraFrame[];

void func_80010274(void) {
    CamF *f = (CamF *)cameraFrame;
    Vec3d v;

    v.x = -(f->a.z * f->b.y);
    v.y = f->a.z * f->b.x - f->a.x * f->b.z;
    v.z = f->a.x * f->b.y;
    f->b.x += v.x;
    f->b.y += v.y;
    f->b.z += v.z;
    v.x = -(f->a.z * f->c.y);
    v.y = f->a.z * f->c.x - f->a.x * f->c.z;
    v.z = f->a.x * f->c.y;
    f->c.x += v.x;
    f->c.y += v.y;
    f->c.z += v.z;
}

