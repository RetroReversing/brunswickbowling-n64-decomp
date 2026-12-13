#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80034BD8();
s32 osPfsReadWriteFile();
extern s32 D_80085228;
extern s32 D_8009C540;
extern u8 D_8009D630[];

s32 func_80040858(s32 arg0, s32 arg1) {
    s32 temp_v0;
    s32 var_s0;

    var_s0 = -1;
    if (func_80034BD8(arg1, 1) != 0) {
        temp_v0 = osPfsReadWriteFile((arg1 * 0x68) + D_8009D630, (&D_8009C540)[arg1], 0, 0, 0x3E00, &D_80085228);
        switch (temp_v0) {
        case 0:
            var_s0 = 0;
            goto block_6;
        case 2:
            var_s0 = -2;
            goto block_6;
        default:
            var_s0 = -1;
            goto block_6;
        }
    } else {
block_6:
        return var_s0;
    }
}

