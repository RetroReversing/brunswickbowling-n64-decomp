#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void listInsertAfter(s32, s32 *);
extern s32 emptyRootList;
typedef struct { s32 a; s32 b; } H;
/* Links node into emptyRootList right after its head node. */ void func_8002E674(s32 node) {
    H v, x, w, z, y;
    s32 head;
    x.a = node;
    y.a = node;
    z.a = node;
    head = emptyRootList;
    listInsertAfter(node, &head);
    w.a = z.a;
    v.a = x.a;
}

