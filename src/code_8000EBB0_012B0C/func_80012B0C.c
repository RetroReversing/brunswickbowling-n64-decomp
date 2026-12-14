#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_80012B0C(void *arg0, s32 arg1, s32 arg2) {
    void **temp_v0;
    void *temp_v1;

    temp_v0 = *(void ***)((s8 *)arg0 + 0x44);
    temp_v1 = *temp_v0;
    ((void (*)(void *, s16, s16, void *))(*(void **)((s8 *)temp_v1 + 0x14)))(
        (void *)((s8 *)temp_v0 + *(s16 *)((s8 *)temp_v1 + 0x10)), (s16)arg1, (s16)arg2, (s8 *)arg0 + 0x48);
}
