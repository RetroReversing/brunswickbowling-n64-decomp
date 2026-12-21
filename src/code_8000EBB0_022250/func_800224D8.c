#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void listInsertAfter(s32, s32 *);
typedef struct { s32 a; s32 b; } H;
/* Links node into the list that starts at owner+8, placing it right after the current head. */ void func_800224D8(void *owner, s32 node) {
    H v, x, w, z, y;
    s32 head;
    x.a = node;
    y.a = node;
    z.a = node;
    head = *(s32 *)((s8 *)owner + 8);
    listInsertAfter(node, &head);
    w.a = z.a;
    v.a = x.a;
}

