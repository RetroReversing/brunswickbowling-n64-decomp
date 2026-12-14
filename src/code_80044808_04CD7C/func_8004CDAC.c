#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8004CDAC(void *arg0) {
    s32 temp_a0;
    s32 temp_v1;
    s32 var_a2;
    void *var_a1;
    void *next;

    var_a1 = *(void **)((u8 *)arg0 + 4);
    var_a2 = 0;
    if (*(s32 *)((u8 *)var_a1 + 4) != 0) {
        do {
            next = *(void **)((u8 *)var_a1 + 4);
            temp_v1 = *(s32 *)((u8 *)var_a1 + 0);
            temp_a0 = *(s32 *)((u8 *)var_a1 + 0xC);
            var_a2 += *(s32 *)((u8 *)next + 0) - (temp_v1 + temp_a0);
            var_a1 = next;
        } while (*(s32 *)((u8 *)var_a1 + 4) != 0);
    }
    return var_a2;
}
