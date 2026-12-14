#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_800223C4();
s32 func_80034BD8();
s32 func_8003E544();
s32 func_8003F358();
s32 func_80042A1C();
s32 func_8006E4A0();
extern char D_80083AF0[];
extern char D_8008BA90[];
extern char D_8008ED80[];
extern char D_8009C540[];
extern char D_8009D630[];

s32 func_80040914(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_s2;
    s32 var_s0;
    s32 var_s1;
    s32 var_s2;
    u32 temp;
    void *data;
    s32 *entry;
    char *__base_D_8009C540;

    var_s2 = arg2;
    var_s0 = arg3;
    var_s1 = -1;
    if (*(s32 *)((s8 *)arg0 + 4) != 0) {
        *(s32 *)((s8 *)arg0 + 4) = 0;
        var_s2 = 0;
    }
    if (var_s0 == -1) {
        var_s0 = *(s32 *)((s8 *)arg0 + 0x8C);
    }
    if (func_80034BD8(var_s0, 1) != 0) {
        data = (void *) ((u32) D_8009D630 + (u32) var_s0 * 0x68U);
        __base_D_8009C540 = D_8009C540;
        temp = (u32) var_s0 * 4U;
        entry = (s32 *) ((u32) __base_D_8009C540 + temp);
        temp_s2 = func_8006E4A0(data, *entry, 1, 0, (var_s2 != 0) ? 0x500 : 0x3E00, arg1);
        var_s0 = 0x3C;
        do {
            func_800223C4(D_8008BA90);
            func_8003E544(D_80083AF0);
            func_8003F358(D_80083AF0, 1);
            func_80042A1C(D_8008ED80);
            var_s0 -= 1;
        } while (var_s0 != 0);
        switch (temp_s2) {
        case 0:
            var_s1 = 0;
            goto block_15;
        case 2:
            var_s1 = -2;
            goto block_15;
        default:
            var_s1 = -1;
            goto block_15;
        }
    } else {
block_15:
        return var_s1;
    }
}
