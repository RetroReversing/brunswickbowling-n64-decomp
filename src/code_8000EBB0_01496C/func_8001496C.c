#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x, y, z;
} Vec3d;

typedef struct {
    s32 active;
    s32 mode;
    Vec3d eye;
    Vec3d target;
    u8 flags;
} Camera;

/* Sets a camera's active flag, view mode, eye and target positions, and flags, then returns the camera. */
Camera *func_8001496C(Camera *camera, s32 isActive, s32 viewMode, Vec3d eyePos, Vec3d targetPos, u8 viewFlags) {
    camera->active = isActive;
    camera->mode = viewMode;
    camera->eye = eyePos;
    camera->target = targetPos;
    camera->flags = viewFlags;
    return camera;
}
