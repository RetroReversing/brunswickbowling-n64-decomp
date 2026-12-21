#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_80012B0C(void *obj, s32 x, s32 y) {
    void **sub;
    void *vtbl;

    /* Calls the virtual method at vtable slot 0x14 of the subobject at obj+0x44,
       passing (x, y) and the address of obj+0x48. */
    sub = *(void ***)((s8 *)obj + 0x44);
    vtbl = *sub;
    ((void (*)(void *, s16, s16, void *))(*(void **)((s8 *)vtbl + 0x14)))(
        (void *)((s8 *)sub + *(s16 *)((s8 *)vtbl + 0x10)), (s16)x, (s16)y, (s8 *)obj + 0x48);
}
