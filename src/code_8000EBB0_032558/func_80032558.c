#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 d[3]; } V3;
void normalizeVec3d(f64 *);
void applyBallDeflection(void *, void *);
void * startCameraView(void *, s32, s32);
void memsetBytes(f64 *, s32, s32);
extern f64 D_80077858;
extern f64 D_80077860;
extern f64 D_80077868;

/* Fills an object's transform fields (0x338-0x35A) from a 12-byte record; applyExtra also runs the extra setup. */ void func_80032558(void *obj, void *rec, s32 applyExtra) {
    V3 dir;
    f64 vel[3];
    f64 posScale;
    f64 divisor;
    f64 unitScale;
    s32 baseOffset;
    s32 stepDivisor;

    if (*(s16 *)rec < 0x7C) {
        baseOffset = 0x5DC;
        stepDivisor = 0x514;
    } else {
        baseOffset = 0xAF0;
        if (*(s16 *)rec < 0x85) {
            stepDivisor = 0x14;
        } else {
            baseOffset = 0xB04;
            stepDivisor = 0x17C;
        }
    }
    divisor = D_80077858;
    unitScale = D_80077860;
    posScale = ((f64)(baseOffset + (*(s16 *)rec * stepDivisor) / 160) / divisor) * unitScale;
    memsetBytes(vel, 0, 0x18);
    vel[0] = ((f64)(*(s16 *)((char *)rec + 8) - *(s16 *)((char *)rec + 6)) / divisor) * unitScale;
    vel[2] = D_80077868;
    dir = *(V3 *)vel;
    normalizeVec3d(dir.d);
    dir.d[0] = dir.d[0] * posScale;
    dir.d[1] = dir.d[1] * posScale;
    dir.d[2] = dir.d[2] * posScale;
    *(f64 *)((char *)obj + 0x338) = ((f64)*(s16 *)((char *)rec + 6) / divisor) * unitScale;
    *(f64 *)((char *)obj + 0x340) = dir.d[0];
    *(f64 *)((char *)obj + 0x348) = dir.d[2];
    *(f64 *)((char *)obj + 0x350) = ((f64)((*(s16 *)((char *)rec + 4) * 0x29) >> 9) / divisor) * unitScale;
    *(u16 *)((char *)obj + 0x358) = *(u16 *)((char *)rec + 0xA);
    *(u16 *)((char *)obj + 0x35A) = *(u16 *)((char *)rec + 0xC);
    if (applyExtra != 0) {
        applyBallDeflection(obj, rec);
    }
    startCameraView(obj, 0, applyExtra);
}

