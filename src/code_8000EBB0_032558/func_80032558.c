#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { f64 d[3]; } V3;
void func_80010BCC(f64 *);
void func_80032374(void *, void *);
void * func_80032744(void *, s32, s32);
void func_800580A0(f64 *, s32, s32);
extern f64 D_80077858;
extern f64 D_80077860;
extern f64 D_80077868;

void func_80032558(void *arg0, void *arg1, s32 arg2) {
    V3 w;
    f64 v[3];
    f64 fs0;
    f64 fs1;
    f64 fs2;
    s32 a3;
    s32 v0;

    if (*(s16 *)arg1 < 0x7C) {
        a3 = 0x5DC;
        v0 = 0x514;
    } else {
        a3 = 0xAF0;
        if (*(s16 *)arg1 < 0x85) {
            v0 = 0x14;
        } else {
            a3 = 0xB04;
            v0 = 0x17C;
        }
    }
    fs1 = D_80077858;
    fs2 = D_80077860;
    fs0 = ((f64)(a3 + (*(s16 *)arg1 * v0) / 160) / fs1) * fs2;
    func_800580A0(v, 0, 0x18);
    v[0] = ((f64)(*(s16 *)((char *)arg1 + 8) - *(s16 *)((char *)arg1 + 6)) / fs1) * fs2;
    v[2] = D_80077868;
    w = *(V3 *)v;
    func_80010BCC(w.d);
    w.d[0] = w.d[0] * fs0;
    w.d[1] = w.d[1] * fs0;
    w.d[2] = w.d[2] * fs0;
    *(f64 *)((char *)arg0 + 0x338) = ((f64)*(s16 *)((char *)arg1 + 6) / fs1) * fs2;
    *(f64 *)((char *)arg0 + 0x340) = w.d[0];
    *(f64 *)((char *)arg0 + 0x348) = w.d[2];
    *(f64 *)((char *)arg0 + 0x350) = ((f64)((*(s16 *)((char *)arg1 + 4) * 0x29) >> 9) / fs1) * fs2;
    *(u16 *)((char *)arg0 + 0x358) = *(u16 *)((char *)arg1 + 0xA);
    *(u16 *)((char *)arg0 + 0x35A) = *(u16 *)((char *)arg1 + 0xC);
    if (arg2 != 0) {
        func_80032374(arg0, arg1);
    }
    func_80032744(arg0, 0, arg2);
}

