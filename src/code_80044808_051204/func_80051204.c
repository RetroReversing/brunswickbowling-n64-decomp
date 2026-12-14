#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char D_8009DB28[];
extern u32 D_8009DB58;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
void func_80051204(s32 arg0, s16 arg1, s16 arg2) {
    u32 count_next;
    void *temp_v1;
    u32 temp;
    s32 off;
    char *base;
    temp = (u32) D_8009DB58;
    if (temp < 6U) {
        base = D_8009DB28; off = temp * 8; temp_v1 = off + base;
        count_next = D_8009DB58 + 1;
        do { M2C_FIELD(temp_v1, s32 *, 0) = arg0; } while (0);
        do { M2C_FIELD(temp_v1, s16 *, 4) = arg2; } while (0);
        M2C_FIELD(temp_v1, s16 *, 6) = arg1;
        D_8009DB58 = count_next;
        
    }
}

