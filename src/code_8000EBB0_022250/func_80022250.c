#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef s32 (*VFn4)(void *, s32, s32, s32);

s32 func_80022250(void *arg0, s32 arg1_in, s32 arg2, s32 arg3) {
    s32 arg1 = arg1_in;
    void *sp10[2];
    s32 sp18[2];
    s32 temp_s0;
    s32 temp_v0_3;
    void *temp_v0;
    void *temp_v0_2;

    temp_s0 = (s32)((u8 *)arg0 + 8);
    sp10[0] = *(void **)((u8 *)arg0 + 8);
    (void)sp10;
    (void)sp18;
    for (;;) {
        sp18[0] = temp_s0;
        if (sp10[0] != (void *)temp_s0) {
            temp_v0_2 = *(void **)((u8 *)sp10[0] + 0x10);
            temp_v0_3 = (*(VFn4 *)((u8 *)temp_v0_2 + 0xC))((u8 *)sp10[0] + *(s16 *)((u8 *)temp_v0_2 + 8), arg1 & 0xFF, arg2, arg3);
            if (temp_v0_3 == 0) {
                return 0;
            }
            if (temp_v0_3 != 2) {
                sp10[0] = *(void **)sp10[0];
                continue;
            }
            goto block_7;
        }
        break;
    }
block_7:
    temp_v0 = *(void **)((u8 *)arg0 + 0x10);
    return (*(VFn4 *)((u8 *)temp_v0 + 0x1C))((u8 *)arg0 + *(s16 *)((u8 *)temp_v0 + 0x18), (arg1 & 0xFF), arg2, arg3);
}

