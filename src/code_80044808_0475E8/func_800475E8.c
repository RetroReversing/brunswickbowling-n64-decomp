#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 w[4]; } W4;
void func_8004B368(void *, void *, void *);
extern f32 D_80079ACC;
extern f64 D_80079AD0;
extern char D_80079B10[];

#define SRC(off) (*(f64 *)((char *)(*(void **)((char *)arg0 + 0xB0)) + (off)))

void func_800475E8(void *arg0, void *arg1, s32 arg2)
{
    f64 dd[9];
    f32 m[4][4];
    f32 r[4][4];
    W4 *dst;
    W4 *src;
    f32 t;

    *(void **)((char *)arg0 + 0xB0) = arg1;

    dst = (W4 *)&m[0][0];
    src = (W4 *)D_80079B10;
    do {
        *dst++ = *src++;
    } while (src != (W4 *)(D_80079B10 + 0x40));

    m[1][1] = (-1.0f);
    dst = (W4 *)&r[0][0];

    m[2][2] = (-1.0f);
    src = (W4 *)D_80079B10;
    do {
        *dst++ = *src++;
    } while (src != (W4 *)(D_80079B10 + 0x40));

    if (arg2 != 0) {
        r[0][0] = (f32) SRC(0x30);
        dd[0] = (f64) r[0][0];
        r[0][1] = -(f32) SRC(0x38);
        dd[1] = (f64) r[0][1];
        r[0][2] = (f32) SRC(0x40);
        dd[2] = (f64) r[0][2];
        r[1][0] = -(f32) SRC(0x18);
        dd[3] = (f64) r[1][0];
        r[1][1] = (f32) SRC(0x20);
        dd[4] = (f64) r[1][1];
        r[1][2] = -(f32) SRC(0x28);
        dd[5] = (f64) r[1][2];
    } else {
        r[0][0] = -(f32) SRC(0x30);
        dd[0] = (f64) r[0][0];
        r[0][1] = -(f32) SRC(0x38);
        dd[1] = (f64) r[0][1];
        r[0][2] = -(f32) SRC(0x40);
        dd[2] = (f64) r[0][2];
        r[1][0] = -(f32) SRC(0x18);
        dd[3] = (f64) r[1][0];
        r[1][1] = -(f32) SRC(0x20);
        dd[4] = (f64) r[1][1];
        r[1][2] = -(f32) SRC(0x28);
        dd[5] = (f64) r[1][2];
    }

    dd[6] = dd[1] * dd[5] - dd[2] * dd[4];
    dd[7] = dd[2] * dd[3] - dd[0] * dd[5];
    dd[8] = dd[0] * dd[4] - dd[1] * dd[3];
    r[2][0] = (f32) dd[6];
    r[2][1] = (f32) dd[7];
    r[2][2] = (f32) dd[8];

    func_8004B368(m, r, (char *)arg0 + 0x4C);

    *(f32 *)((char *)arg0 + 0x7C) = (f32) (SRC(0) * 4.0);
    t = (f32) (SRC(8) * 4.0);
    *(f32 *)((char *)arg0 + 0x80) = t;
    if (arg2 == 0) {
        *(f32 *)((char *)arg0 + 0x80) = -t;
    }
    *(f32 *)((char *)arg0 + 0x84) = -(f32) (SRC(0x10) * 4.0);
    *(s32 *)((char *)arg0 + 0x9C) = 1;
}

