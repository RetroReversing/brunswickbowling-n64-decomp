#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x18];
    f64 a[3];
    f64 b[3];
    s32 state;
    u8 pad4C[0xC8 - 0x4C];
} Rec;

void func_80010BCC(f64 *);
typedef struct { u8 pad[0x60]; f64 a[3]; f64 b[3]; } Cam;
extern Cam D_8007C458;
extern Rec D_8007C4F0[];

void func_800107E0(void) {
    s32 i;
    f64 d;
    f64 *p;

    func_80010BCC(D_8007C458.a);
    d = D_8007C458.a[0] * D_8007C458.b[0] + D_8007C458.a[1] * D_8007C458.b[1] + D_8007C458.a[2] * D_8007C458.b[2];
    D_8007C458.b[0] -= d * D_8007C458.a[0];
    D_8007C458.b[1] -= d * D_8007C458.a[1];
    D_8007C458.b[2] -= d * D_8007C458.a[2];
    func_80010BCC(D_8007C458.b);
    for (i = 0; i < 10; i++) {
        if ((u32)(D_8007C4F0[i].state - 2) < 2U) {
            p = D_8007C4F0[i].a;
            func_80010BCC(p);
            d = D_8007C4F0[i].a[0] * D_8007C4F0[i].b[0] + D_8007C4F0[i].a[1] * D_8007C4F0[i].b[1] + D_8007C4F0[i].a[2] * D_8007C4F0[i].b[2];
            D_8007C4F0[i].b[0] -= d * D_8007C4F0[i].a[0];
            D_8007C4F0[i].b[1] -= d * D_8007C4F0[i].a[1];
            D_8007C4F0[i].b[2] -= d * D_8007C4F0[i].a[2];
            func_80010BCC(p + 3);
        }
    }
}

