#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 x, y, z; } Vec3d_800100C8;
typedef struct {
    char pad0[0x18];
    f64 m18;
    char pad20[0x8];
    f64 m28;
    f64 m30;
    char pad38[0x8];
    f64 m40;
    f64 m48;
    char pad50[0x8];
    f64 m58;
} Rec_func_800100C8_D_8007C458;
extern Rec_func_800100C8_D_8007C458 cameraFrame;
f64 func_80057DC0(f64);
extern s32 D_8007C4E8;
extern f64 D_8007CCE0;

void func_800100C8(f64 arg0, f64 arg1) {
    Vec3d_800100C8 v;
    f64 absX;
    f64 absZ;
    f64 len;
    f64 limit;

    v.x = cameraFrame.m18 + cameraFrame.m30;
    v.y = 0.0;
    v.z = cameraFrame.m28 + cameraFrame.m40;
    absX = func_80057DC0(v.x);
    absZ = func_80057DC0(v.z);
    if (absZ < absX) {
        len = absX * 0.9604 + absZ * 0.3978;
    } else {
        len = absZ * 0.9604 + absX * 0.3978;
    }
    limit = arg0 * arg1;
    if (len <= limit) {
        D_8007C4E8 = 0;
        v.x = -v.x;
        v.y = -v.y;
        v.z = -v.z;
    } else {
        len = -limit / len;
        v.x *= len;
        v.z *= len;
    }
    cameraFrame.m18 += v.x;
    cameraFrame.m28 += v.z;
    v.x *= D_8007CCE0;
    v.z *= D_8007CCE0;
    cameraFrame.m30 += v.x;
    cameraFrame.m40 += v.z;
    cameraFrame.m48 += v.z * 0.935672514619883;
    cameraFrame.m58 -= v.x * 0.935672514619883;
}

