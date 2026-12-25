#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[4]; } Block16;
void mtxMultiply(void *, void *, void *);
extern char identityMatrix[];

#define POSE_SRC(off) (*(f64 *)((char *)(*(void **)((char *)obj + 0xB0)) + (off)))

/* Builds obj's 4x4 transform from its double-precision pose: a rotation whose third row is the cross product of the first two, mirrored or not, concatenated with a y/z flip. Then it stores the position at +0x7C..+0x84 and sets the dirty flag at +0x9C. */
void func_800475E8(void *obj, void *pose, s32 mirrored)
{
    f64 rotD[9];
    f32 flipMtx[4][4];
    f32 rotMtx[4][4];
    Block16 *copyDst;
    Block16 *copySrc;
    f32 posY;

    *(void **)((char *)obj + 0xB0) = pose;

    copyDst = (Block16 *)&flipMtx[0][0];
    copySrc = (Block16 *)identityMatrix;
    do {
        *copyDst++ = *copySrc++;
    } while (copySrc != (Block16 *)(identityMatrix + 0x40));

    flipMtx[1][1] = (-1.0f);
    copyDst = (Block16 *)&rotMtx[0][0];

    flipMtx[2][2] = (-1.0f);
    copySrc = (Block16 *)identityMatrix;
    do {
        *copyDst++ = *copySrc++;
    } while (copySrc != (Block16 *)(identityMatrix + 0x40));

    if (mirrored != 0) {
        rotMtx[0][0] = (f32) POSE_SRC(0x30);
        rotD[0] = (f64) rotMtx[0][0];
        rotMtx[0][1] = -(f32) POSE_SRC(0x38);
        rotD[1] = (f64) rotMtx[0][1];
        rotMtx[0][2] = (f32) POSE_SRC(0x40);
        rotD[2] = (f64) rotMtx[0][2];
        rotMtx[1][0] = -(f32) POSE_SRC(0x18);
        rotD[3] = (f64) rotMtx[1][0];
        rotMtx[1][1] = (f32) POSE_SRC(0x20);
        rotD[4] = (f64) rotMtx[1][1];
        rotMtx[1][2] = -(f32) POSE_SRC(0x28);
        rotD[5] = (f64) rotMtx[1][2];
    } else {
        rotMtx[0][0] = -(f32) POSE_SRC(0x30);
        rotD[0] = (f64) rotMtx[0][0];
        rotMtx[0][1] = -(f32) POSE_SRC(0x38);
        rotD[1] = (f64) rotMtx[0][1];
        rotMtx[0][2] = -(f32) POSE_SRC(0x40);
        rotD[2] = (f64) rotMtx[0][2];
        rotMtx[1][0] = -(f32) POSE_SRC(0x18);
        rotD[3] = (f64) rotMtx[1][0];
        rotMtx[1][1] = -(f32) POSE_SRC(0x20);
        rotD[4] = (f64) rotMtx[1][1];
        rotMtx[1][2] = -(f32) POSE_SRC(0x28);
        rotD[5] = (f64) rotMtx[1][2];
    }

    rotD[6] = rotD[1] * rotD[5] - rotD[2] * rotD[4];
    rotD[7] = rotD[2] * rotD[3] - rotD[0] * rotD[5];
    rotD[8] = rotD[0] * rotD[4] - rotD[1] * rotD[3];
    rotMtx[2][0] = (f32) rotD[6];
    rotMtx[2][1] = (f32) rotD[7];
    rotMtx[2][2] = (f32) rotD[8];

    mtxMultiply(flipMtx, rotMtx, (char *)obj + 0x4C);

    *(f32 *)((char *)obj + 0x7C) = (f32) (POSE_SRC(0) * 4.0);
    posY = (f32) (POSE_SRC(8) * 4.0);
    *(f32 *)((char *)obj + 0x80) = posY;
    if (mirrored == 0) {
        *(f32 *)((char *)obj + 0x80) = -posY;
    }
    *(f32 *)((char *)obj + 0x84) = -(f32) (POSE_SRC(0x10) * 4.0);
    *(s32 *)((char *)obj + 0x9C) = 1;
}

