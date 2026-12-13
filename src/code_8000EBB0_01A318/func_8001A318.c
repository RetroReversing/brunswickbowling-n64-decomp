#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 D_8007E4E0;
extern void *D_80081AD0[];
extern s32 D_8008AB10;
extern char D_8008C9CC[];

void func_8001A318(void *arg0) {
    void **temp_v0;
    void *temp_v1;
    s32 var_s0;
    s16 temp_a0;

    var_s0 = 0;
    if (D_8008AB10 != 0) {
        var_s0 = 1;
    } else {
        temp_v0 = *(void ***)((char *)D_80081AD0[D_8007E4E0] + 0x44);
        temp_v1 = *temp_v0;
        if (((u8 *)(*(void *(**)(void *, s32))((char *)temp_v1 + 0x44))((char *)temp_v0 + *(s16 *)((char *)temp_v1 + 0x40), -1))[0xD] == 0) {
            var_s0 = 1;
        }
    }
    if (var_s0 == 0) {
        return;
    }
    temp_a0 = *(s16 *)((char *)arg0 + 0x14);
    if (temp_a0 < -2) {
        return;
    }
    if (temp_a0 < 0) {
        func_80037DCC(D_8008C9CC);
        return;
    }
    if (temp_a0 <= 0) {
        func_80037FAC(D_8008C9CC);
        return;
    }
    if (temp_a0 < 3) {
        func_80037FAC(D_8008C9CC);
        func_80037DCC(D_8008C9CC);
        return;
    }
    if (temp_a0 < 5) {
        func_80037FAC(D_8008C9CC);
        func_80037F38(D_8008C9CC);
        return;
    }
    func_80037FAC(D_8008C9CC);
    func_80037E40(D_8008C9CC);
}

