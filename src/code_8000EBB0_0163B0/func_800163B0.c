#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_8001C210(s32 *, s32 **);
extern s32 D_8007F618;
extern s32 D_80081AD0;
extern s32 D_8008AAA0;
inline static int inline_fn(s32 arg0)
{
    return arg0 + 8;
}

void func_800163B0(s32 arg0)
{
    s32 *__base_D_80081AD0;
    s32 *__base_D_8007F618;
    s32 var_a0;
    void **var_v1;
    void *var_v0;
    s32 *stack_slots[12];

    var_a0 = 5;
    __base_D_80081AD0 = &D_80081AD0;
    var_v1 = ((s8 *)__base_D_80081AD0) + 0x14;
    __base_D_8007F618 = &D_8007F618;
    var_v0 = ((s8 *)__base_D_8007F618) + 0x1CC;
    do {
        *var_v1 = var_v0;
        var_v1 -= 1;
        var_a0 -= 1;
        var_v0 -= 0x5C;
    } while (var_a0 >= 0);

    stack_slots[2] = &D_8008AAA0;
    stack_slots[8] = &D_8008AAA0;
    stack_slots[6] = &D_8008AAA0;
    stack_slots[10] = (s32 *)inline_fn(arg0);
    func_8001C210(&D_8008AAA0, &stack_slots[10]);
    stack_slots[4] = stack_slots[6];
    stack_slots[0] = stack_slots[2];
}

