#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_800160A4(s32, s32);
s32 func_80039BC4(s32 *, u8 *);
s32 string_length_8003aea0(s32);

s32 func_800160D8(s32 arg0, s8 arg1, s32 arg2) {
    s32 temp_s1;
    s32 var_a0;
    u8 temp_v0;
    s32 var_v1;

    temp_s1 = arg0 + 8;
    if (string_length_8003aea0(temp_s1) < (*(u16 *)(arg0 + 0x10A) - 1)) {
        var_a0 = string_length_8003aea0(temp_s1);
        if (var_a0 >= arg2) {
            var_v1 = var_a0 + arg0;
        loop:
            temp_v0 = *(u8 *)(arg0 + var_a0 + 8);
            var_a0 -= 1;
            do { do { do { do { do { *(u8 *)(var_v1 + 9) = temp_v0; } while (0); } while (0); } while (0); } while (0); } while (0);
            var_v1 = var_a0 + arg0;
            if (var_a0 >= arg2) goto loop;
        }
        *(s8 *)(arg0 + arg2 + 8) = arg1;
        if (func_80039BC4(*(s32 **)(arg0 + 4), (u8 *)(arg0 + 8)) > (s32)*(u16 *)(arg0 + 0x108)) {
            func_800160A4(arg0, arg2);
            return 0;
        }
        return 1;
    }
    return 0;
}

