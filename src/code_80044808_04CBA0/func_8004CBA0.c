#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
s32 poolPush();
s32 listRemoveNode();
extern s32 sceneHeap;

/* Unlinks a node from its list and returns it to the sceneHeap pool. */ void func_8004CBA0(s32 arg0, s32 node) {
    listRemoveNode(node);
    poolPush(sceneHeap, node);
}

