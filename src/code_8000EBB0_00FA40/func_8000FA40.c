#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_80010BCC(void *);
extern f64 D_80073338;
typedef struct { f64 x, y, z; } V3;
typedef struct { V3 a, b, c; } M3;
void func_8000FA40(M3 *arg0, M3 *arg1, M3 *arg2) {
    arg2->a.x = arg0->a.x + arg1->a.x;
    arg2->a.y = arg0->a.y + arg1->a.y;
    arg2->a.z = arg0->a.z + arg1->a.z;
    arg2->a.x *= D_80073338;
    arg2->a.y *= D_80073338;
    arg2->a.z *= D_80073338;
    arg2->b.x = arg0->b.x + arg1->b.x;
    arg2->b.y = arg0->b.y + arg1->b.y;
    arg2->b.z = arg0->b.z + arg1->b.z;
    func_80010BCC(&arg2->b);
    arg2->c.x = arg0->c.x + arg1->c.x;
    arg2->c.y = arg0->c.y + arg1->c.y;
    arg2->c.z = arg0->c.z + arg1->c.z;
    func_80010BCC(&arg2->c);
}

