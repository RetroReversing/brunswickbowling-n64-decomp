#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Calls the object's own vtable update slot, then walks its circular child list and calls the update slot on each child. */ void func_800223C4(void *obj) {
    void *listHead;
    struct { void *a; void *pad; s32 b; } loc;
    void *child;
    void **vtbl;
    void **childVtbl;

    vtbl = *(void ***)((u8 *)obj + 0x10);
    (*(void (**)(void *))((u8 *)vtbl + 0x2C))((u8 *)obj + *(s16 *)((u8 *)vtbl + 0x28));
    listHead = (u8 *)obj + 8;
    loc.a = listHead;
    while (1) {
        loc.b = *(s32 *)((u8 *)obj + 8);
        if (loc.a == (void *)loc.b) break;
        child = *(void **)((u8 *)loc.a + 4);
        loc.a = child;
        childVtbl = *(void ***)((u8 *)child + 0x10);
        (*(void (**)(void *))((u8 *)childVtbl + 0x3C))((u8 *)child + *(s16 *)((u8 *)childVtbl + 0x38));
    }
}
