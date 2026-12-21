#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 scoreHeap;
/* Frees the score node referenced by the slot at obj-0x10 (if any), then clears that slot. */
/* Frees the score node pointed to by obj-0x10 if its first word is set, then zeroes that word. */ void func_8004CB64(void *obj) {
    s32 *node;

    node = *(s32 **)((s8 *)obj - 0x10);
    if (*node != 0) {
        freeFromScoreHeap(scoreHeap, node);
    }
    *node = 0;
}

