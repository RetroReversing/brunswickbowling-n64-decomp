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

extern Camera *D_80082040;
extern Camera D_800821D8;
extern Camera D_80082248;
extern Camera D_800823A8;
extern s32 D_80082688;
extern f64 D_80082698;
extern Vec3d D_800826A0;
extern Vec3d D_800826B8;
extern f64 D_800826A8;
extern f64 D_800826B0;
extern f64 D_800826C0;
extern f64 D_800826C8;
extern f64 D_8008ED88;
extern f64 D_8008ED90;
extern f64 D_8008ED98;
extern f64 D_8008EDA0;
extern f64 D_8008EDA8;
extern f64 D_8008EDB0;
extern f64 D_8008EDC0;
extern s32 D_8008F09C;
extern volatile s32 gfxFrameCount;
extern s32 hudRec;
void updateCameraMatrix(void *);

void func_800149E4(Camera *cam) {
    D_80082040 = cam;
    if (cam == &D_800821D8 || cam == &D_80082248) {
        while (gfxFrameCount != 0) {
        }
        D_80082688 = 1;
    } else {
        D_80082688 = 0;
    }
    if (cam == &D_800823A8) {
        return;
    }
    if (cam->active != 0) {
        if (cam->mode != 0 && D_80082698 == 1000.0) {
            return;
        }
    } else {
        D_800826B8 = cam->eye;
        if ((cam->flags & 0x80) && D_8008F09C != 0) {
            D_800826B8.x += 72.7;
        }
        D_8008ED88 = D_800826B8.x;
        D_8008ED90 = -D_800826C0;
        D_8008ED98 = D_800826C8;
    }
    if (cam->mode == 0) {
        D_800826A0 = cam->target;
        if ((cam->flags & 0x80) && D_8008F09C != 0) {
            D_800826A0.x += 72.7;
        }
        D_8008EDA0 = D_800826A0.x;
        D_8008EDA8 = -D_800826A8;
        D_8008EDB0 = D_800826B0;
    }
    if (D_80082698 != 1000.0) {
        D_80082698 = 1000.0;
        D_8008EDC0 = 1000.0;
    }
    updateCameraMatrix(&hudRec);
}

