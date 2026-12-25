#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    f64 x, y, z;
} Vec3d;

typedef struct {
    void *eyeObj;
    void *targetObj;
    Vec3d eye;
    Vec3d target;
    u8 flags;
} Camera;

typedef struct {
    u8 pad00[0x7C];
    f32 x;
} Body;

extern Camera D_800823A8;
extern Body animFileBuf;
extern u8 D_80082047;
extern f64 cameraDist;
extern Vec3d cameraEye;
extern Vec3d cameraTarget;
extern f64 D_8008ED88;
extern f64 D_8008ED90;
extern f64 D_8008ED98;
extern f64 D_8008EDA0;
extern f64 D_8008EDA8;
extern f64 D_8008EDB0;
extern f64 D_8008EDC0;
extern s32 D_8008F09C;
extern f64 D_80073E40;
extern f64 D_80073E48;
extern s32 hudRec;
void updateCameraMatrix(void *);
static inline void mirrorVec(f64 *x, f64 *y, f64 *z, Vec3d *v) {
    *x = v->x;
    *y = -v->y;
    *z = v->z;
}
void copyVec3ToDoubleNegZ(void *, void *);
void sampleCameraTrack(void *, u8, f64 *, f64 *, f64 *);

/* Recomputes the camera's eye and target positions from the main camera (cam == &D_800823A8,
   which tracks the body) or from the attached objects, mirrors them into the view vectors and
   refreshes the camera matrix when anything changed. */
void func_80014530(Camera *cam) {
    Vec3d objPos;
    Vec3d targetPos;
    Vec3d eyePos;
    f64 camDist;
    f64 offX;
    s32 changed;

    changed = 0;
    if (cam == &D_800823A8) {
        sampleCameraTrack(&animFileBuf, D_80082047, &targetPos.x, &eyePos.x, &camDist);
        if (camDist != cameraDist) {
            changed = 1;
            cameraDist = camDist;
            D_8008EDC0 = camDist;
        }
        offX = animFileBuf.x;
        if (cameraEye.x != eyePos.x + offX || cameraEye.y != eyePos.y || cameraEye.z != eyePos.z) {
            changed = 1;
            cameraEye.x = eyePos.x + offX;
            cameraEye.y = eyePos.y;
            cameraEye.z = eyePos.z;
            mirrorVec(&D_8008EDA0, &D_8008EDA8, &D_8008EDB0, &cameraEye);
        }
        if (cameraTarget.x != targetPos.x + offX || cameraTarget.y != targetPos.y || cameraTarget.z != targetPos.z) {
            cameraTarget.x = targetPos.x + offX;
            cameraTarget.y = targetPos.y;
            cameraTarget.z = targetPos.z;
            mirrorVec(&D_8008ED88, &D_8008ED90, &D_8008ED98, &cameraTarget);
            changed = 1;
        }
    } else {
        if (cam->eyeObj != 0) {
            cameraTarget.x = cameraTarget.y = cameraTarget.z = 0.0;
            copyVec3ToDoubleNegZ(cam->eyeObj, &objPos);
            if (cam->flags & 0x20) {
                cameraTarget.x = objPos.x;
            } else if ((cam->flags & 0x80) && D_8008F09C != 0) {
                cameraTarget.x += D_80073E40;
            }
            if (cam->flags & 0x10) {
                cameraTarget.y = objPos.y;
            }
            if (cam->flags & 8) {
                cameraTarget.z = objPos.z;
            }
            cameraTarget.x += cam->eye.x;
            cameraTarget.y += cam->eye.y;
            cameraTarget.z += cam->eye.z;
            mirrorVec(&D_8008ED88, &D_8008ED90, &D_8008ED98, &cameraTarget);
            changed = 1;
        }
        if (cam->targetObj != 0) {
            cameraEye.x = cameraEye.y = cameraEye.z = 0.0;
            copyVec3ToDoubleNegZ(cam->targetObj, &objPos);
            if (cam->flags & 4) {
                cameraEye.x = objPos.x;
            } else if ((cam->flags & 0x80) && D_8008F09C != 0) {
                cameraEye.x += D_80073E48;
            }
            if (cam->flags & 2) {
                cameraEye.y = objPos.y;
            }
            if (cam->flags & 1) {
                cameraEye.z = objPos.z;
            }
            cameraEye.x += cam->target.x;
            cameraEye.y += cam->target.y;
            cameraEye.z += cam->target.z;
            mirrorVec(&D_8008EDA0, &D_8008EDA8, &D_8008EDB0, &cameraEye);
            changed = 1;
        }
    }
    if (changed != 0) {
        updateCameraMatrix(&hudRec);
    }
}

