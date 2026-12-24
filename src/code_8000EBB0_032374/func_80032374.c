#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 randRange(s32);
extern s32 D_8008F09C;

void func_80032374(void *arg0, void *arg1) {
    s32 pin = *(s16 *)((u8 *)arg1 + 2) - 0x80;
    s32 n = -pin;
    s32 amount;
    s32 sign;
    f32 r;
    f32 scale;
    f32 v;

    if (n < 0) {
        amount = pin;
        sign = -1;
    } else {
        amount = n;
        sign = 1;
    }
    r = (f32)randRange(10000) * 0.00005 / 10000.0;
    *(f64 *)((u8 *)arg0 + 0x348) -= *(f64 *)((u8 *)arg0 + 0x348) * r;
    *(f64 *)((u8 *)arg0 + 0x340) += *(f64 *)((u8 *)arg0 + 0x340) * r;
    if (amount < 5) {
        scale = n * 0.25f;
        v = (f32)randRange(10000) * scale * 0.00125 / 10000.0;
    } else if (amount < 0x11) {
        scale = n * 0.0625f;
        v = (f32)((f32)randRange(10000) * scale * 0.008 / 10000.0) + (f32)(sign * 0.00125);
    } else {
        scale = n * 0.0625f;
        v = (f32)((f32)randRange(10000) * scale * 0.035 / 10000.0) + (f32)(sign * 0.00925);
    }
    *(s32 *)((u8 *)arg0 + 0x360) = 0;
    *(f64 *)((u8 *)arg0 + 0x340) += *(f64 *)((u8 *)arg0 + 0x348) * v;
    *(s32 *)((u8 *)arg0 + 0x364) = D_8008F09C;
}

