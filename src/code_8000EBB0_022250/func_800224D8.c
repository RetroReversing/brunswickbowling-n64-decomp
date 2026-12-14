#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_8001C210(s32, s32 *);
typedef struct { s32 a; s32 b; } H;
void func_800224D8(void *arg0, s32 arg1) {
    H v, x, w, z, y;
    s32 t;
    x.a = arg1;
    y.a = arg1;
    z.a = arg1;
    t = *(s32 *)((s8 *)arg0 + 8);
    func_8001C210(arg1, &t);
    w.a = z.a;
    v.a = x.a;
}

