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

extern Vec3d D_80082048;
extern Vec3d D_80082060;
extern Vec3d D_800820B8;
extern Vec3d D_800820D0;
extern Vec3d D_80082128;
extern Vec3d D_80082140;
extern Vec3d D_800821A8;
extern Vec3d D_800821C0;
extern Vec3d D_80082218;
extern Vec3d D_80082230;
extern Vec3d D_80082288;
extern Vec3d D_800822A0;
extern Vec3d D_800822F8;
extern Vec3d D_80082310;
extern Vec3d D_80082378;
extern Vec3d D_80082390;
extern Vec3d D_800823E8;
extern Vec3d D_80082400;
extern Vec3d D_80082458;
extern Vec3d D_80082470;
extern Vec3d D_800824C8;
extern Vec3d D_800824E0;
extern Vec3d D_80082538;
extern Vec3d D_80082550;
extern Vec3d D_800825A8;
extern Vec3d D_800825C0;
extern Vec3d D_80082618;
extern Vec3d D_80082630;
extern Camera D_80082078;
extern Camera D_800820E8;
extern Camera D_80082158;
extern Camera D_800821D8;
extern Camera D_80082248;
extern Camera D_800822B8;
extern Camera D_80082328;
extern Camera D_800823A8;
extern Camera D_80082418;
extern Camera D_80082488;
extern Camera D_800824F8;
extern Camera rollCamera;
extern Camera D_800825D8;
extern Camera D_80082648;
extern u8 D_80092484[];
Camera *setCameraView(Camera *self, s32 active, s32 mode, Vec3d eye, Vec3d target, u8 flags);

/* Initializes the fourteen camera presets: each call fills one Camera global with its active flag, mode, eye and target positions, and flags. */ void func_80015628(void) {
    setCameraView(&D_80082078, 0, 0, D_80082048, D_80082060, 0x40);
    setCameraView(&D_800820E8, 0, 0, D_800820B8, D_800820D0, 0x40);
    setCameraView(&D_80082158, 0, 0, D_80082128, D_80082140, 0x40);
    setCameraView(&D_800821D8, 0, (s32) D_80092484, D_800821A8, D_800821C0, 1);
    setCameraView(&D_80082248, (s32) D_80092484, (s32) D_80092484, D_80082218, D_80082230, 0x89);
    setCameraView(&D_800822B8, 0, 0, D_80082288, D_800822A0, 0);
    setCameraView(&D_80082328, 0, 0, D_800822F8, D_80082310, 0);
    setCameraView(&D_800823A8, 0, 0, D_80082378, D_80082390, 0);
    setCameraView(&D_80082418, 0, 0, D_800823E8, D_80082400, 0);
    setCameraView(&D_80082488, 0, 0, D_80082458, D_80082470, 0);
    setCameraView(&D_800824F8, 0, 0, D_800824C8, D_800824E0, 0);
    setCameraView(&rollCamera, 0, 0, D_80082538, D_80082550, 0);
    setCameraView(&D_800825D8, 0, 0, D_800825A8, D_800825C0, 0);
    setCameraView(&D_80082648, 0, 0, D_80082618, D_80082630, 0x40);
}

