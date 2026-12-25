#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d;
typedef struct {
    Vec3d pos;
    Vec3d vel;
    u8 pad30[0x18];
    Vec3d spin;
    Vec3d dir;
    Vec3d up;
    s32 active;
} Camera;
extern Camera ballState;

/* Turns the ball's dir and up vectors by a small step about its spin vector (cross product; spin.y is not used). */
void func_80010274(void) {
    Camera *cam = &ballState;
    Vec3d v;

    v.x = -(cam->spin.z * cam->dir.y);
    v.y = cam->spin.z * cam->dir.x - cam->spin.x * cam->dir.z;
    v.z = cam->spin.x * cam->dir.y;
    cam->dir.x += v.x;
    cam->dir.y += v.y;
    cam->dir.z += v.z;
    v.x = -(cam->spin.z * cam->up.y);
    v.y = cam->spin.z * cam->up.x - cam->spin.x * cam->up.z;
    v.z = cam->spin.x * cam->up.y;
    cam->up.x += v.x;
    cam->up.y += v.y;
    cam->up.z += v.z;
}

