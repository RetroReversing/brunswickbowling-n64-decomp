#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 randRange(s32);
extern s32 D_8008F09C;

/* Applies a side deflection to the ball from its contact offset: scales the ball's lateral and forward velocity by a random jitter, then adds a deflection that grows with how far off-centre the contact was. */ void func_80032374(void *ball, void *contact) {
    s32 offset = *(s16 *)((u8 *)contact + 2) - 0x80;
    s32 negOffset = -offset;
    s32 absOffset;
    s32 side;
    f32 jitter;
    f32 offsetScale;
    f32 deflect;

    if (negOffset < 0) {
        absOffset = offset;
        side = -1;
    } else {
        absOffset = negOffset;
        side = 1;
    }
    jitter = (f32)randRange(10000) * 0.00005 / 10000.0;
    *(f64 *)((u8 *)ball + 0x348) -= *(f64 *)((u8 *)ball + 0x348) * jitter;
    *(f64 *)((u8 *)ball + 0x340) += *(f64 *)((u8 *)ball + 0x340) * jitter;
    if (absOffset < 5) {
        offsetScale = negOffset * 0.25f;
        deflect = (f32)randRange(10000) * offsetScale * 0.00125 / 10000.0;
    } else if (absOffset < 0x11) {
        offsetScale = negOffset * 0.0625f;
        deflect = (f32)((f32)randRange(10000) * offsetScale * 0.008 / 10000.0) + (f32)(side * 0.00125);
    } else {
        offsetScale = negOffset * 0.0625f;
        deflect = (f32)((f32)randRange(10000) * offsetScale * 0.035 / 10000.0) + (f32)(side * 0.00925);
    }
    *(s32 *)((u8 *)ball + 0x360) = 0;
    *(f64 *)((u8 *)ball + 0x340) += *(f64 *)((u8 *)ball + 0x348) * deflect;
    *(s32 *)((u8 *)ball + 0x364) = D_8008F09C;
}

