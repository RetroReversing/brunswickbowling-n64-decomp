#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_800223C4(void *arg0) {
    void *cur;
    struct { void *a; void *pad; s32 b; } loc;
    void *s;
    void **vt;
    void **vt2;

    vt = *(void ***)((u8 *)arg0 + 0x10);
    (*(void (**)(void *))((u8 *)vt + 0x2C))((u8 *)arg0 + *(s16 *)((u8 *)vt + 0x28));
    cur = (u8 *)arg0 + 8;
    loc.a = cur;
    while (1) {
        loc.b = *(s32 *)((u8 *)arg0 + 8);
        if (loc.a == (void *)loc.b) break;
        s = *(void **)((u8 *)loc.a + 4);
        loc.a = s;
        vt2 = *(void ***)((u8 *)s + 0x10);
        (*(void (**)(void *))((u8 *)vt2 + 0x3C))((u8 *)s + *(s16 *)((u8 *)vt2 + 0x38));
    }
}
