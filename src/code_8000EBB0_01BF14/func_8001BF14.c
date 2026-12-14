#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8001B858(void *);
s32 func_8001C210(void *, void **);
s32 func_80025484(s32, s32, s32, s32);
s32 func_80034244(s32 *);
extern s32 D_8008BA90;

void func_8001BF14(void *arg0) {
    void *t[11];
    void *node;
    void *node_b1;
    void *vt;

    node = ((void **)arg0)[5];
    ((void **)((void **)node)[0])[1] = ((void **)node)[1];
    *(void **)((void **)node)[1] = ((void **)node)[0];
    func_80025484(0, -1, -1, 0);
    ((void **)arg0)[5] = ((void **)arg0)[6];
    ((void **)arg0)[6] = NULL;
    node_b1 = ((void **)arg0)[5];
    if (node_b1 != NULL) {
        vt = ((void **)node_b1)[4];
        ((void (*)(void *))((void **)vt)[0x4C / 4])((char *)node_b1 + *(s16 *)((char *)vt + 0x48));
        t[2] = ((void **)arg0)[5];
        t[8] = t[2];
        t[10] = (char *)arg0 + 8;
        t[6] = t[2];
        func_8001C210(t[2], &t[10]);
        t[4] = t[6];
        t[0] = t[2];
        return;
    }
    if (((s32 *)arg0)[12] != 0) {
        func_8001B858(arg0);
        return;
    }
    func_80034244(&D_8008BA90);
}

