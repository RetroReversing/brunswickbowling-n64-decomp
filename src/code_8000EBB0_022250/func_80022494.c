#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void listInsertAfter(s32, s32 *);
typedef struct { s32 a; s32 b; } H;
/* Links node into the list whose head pointer is stored at owner+8. */ void func_80022494(s32 owner, s32 node) {
    H v, x, w, z, y;
    s32 t;
    x.a = node;
    y.a = node;
    z.a = node;
    t = owner + 8;
    listInsertAfter(node, &t);
    w.a = z.a;
    v.a = x.a;
}

