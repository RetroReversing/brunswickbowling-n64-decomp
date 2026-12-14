#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void func_80011CA4(u8 *arg0, u8 *arg1, s32 arg2) {
    u8 var_v1;
    u8 temp_v0;
    u8 *name;

    name = arg1 + 0x14;
    (void)&name;
    strcpy(arg0, name);
    arg0[0x18] = arg1[0x1BC];
    arg0[0x2D] = arg1[0x1BA];
    arg0[0x2E] = arg1[0x1BB];
    temp_v0 = arg1[0x1B9];
    var_v1 = temp_v0 - 1;
    if (temp_v0 == 0) {
        s32 t = *(s32 *)(arg1 + 0x1AC) * 5 + *(s32 *)(arg1 + 0x12C);
        s32 u;
        u = t * 3;
        do { var_v1 = *(s32 *)(arg1 + 0x11C) + (u + 7); } while (0);
    }
    arg0[0x19] = var_v1;
    arg0[0x1A] = *(s32 *)(arg1 + 0x13C);
    arg0[0x1B] = *(s32 *)(arg1 + 0x14C);
    arg0[0x1C] = *(s32 *)(arg1 + 0x15C);
    arg0[0x1D] = *(s32 *)(arg1 + 0x16C);
    arg0[0x1E] = *(s32 *)(arg1 + 0x17C);
    arg0[0x21] = *(s32 *)(arg1 + 0x18C);
    arg0[0x22] = *(s32 *)(arg1 + 0x19C);
    *(s32 *)(arg0 + 0x24) = *(s32 *)(arg1 + 0x1AC);
    *(s32 *)(arg0 + 0x28) = arg2;
    arg0[0x2C] = arg1[0x1B8];
    arg0[0x2F] = arg1[0x1BD];
    *(s16 *)(arg0 + 0x54) = 0xCF;
    *(s16 *)(arg0 + 0x56) = 0xCF;
    *(s16 *)(arg0 + 0x58) = 0;
}

