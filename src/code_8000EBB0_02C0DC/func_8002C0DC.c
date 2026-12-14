#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8002BD80();
s16 func_8002BE9C();
s32 func_8002BEE0();
s32 func_8002C478();
s32 func_8002E720();
s32 func_8002E75C();
extern s32 D_8008AA60;
extern s32 D_8008AB10;

void func_8002C0DC(void *arg0, s16 arg1, s16 arg2, s32 *arg3) {
    s16 temp_v0;
    s32 i;
    s32 i_c;
    s32 i_b;
    s32 temp_a0;

    temp_v0 = func_8002BE9C(arg0, arg1, arg2);
    *(u8 *)((u8 *)arg0 + 0xE) += 1;
    if (D_8008AB10 != 0) {
        if (arg2 == 0) {
            *(s8 *)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0xD) + 6) = 2;
            *(s8 *)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0xD) + 0xF) = 0xA;
        } else {
            *(s8 *)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0xD) + 0xF) = 0;
        }
        *(u8 *)((u8 *)arg0 + 0xD) += 1;
        D_8008AA60 = 1;
        for (i_b = 0; i_b < 3; i_b++) {
            do { temp_a0 = arg3[i_b]; } while (0);
            if (temp_a0 != 0) {
                func_8002E720(temp_a0, arg2 == 0);
            }
        }
        return;
    }
    temp_a0 = *(s32 *)((u8 *)arg0 + 0);
    if (temp_a0 != 0) {
        func_8002C478(temp_a0, temp_v0);
    }
    *(s8 *)((u8 *)arg0 + *(u8 *)((u8 *)arg0 + 0xD) + 0xF) = (s8) temp_v0;
    D_8008AA60 = 0;
    switch (*(u8 *)((u8 *)arg0 + 0xD)) {
    case 0:
        if (arg2 != 0) {
            if (func_8002BD80(arg2) != 0) {
                *(u8 *)((u8 *)arg0 + 6) |= 1;
            }
        } else {
            *(u8 *)((u8 *)arg0 + 6) |= 2;
        }
        D_8008AA60 = 1;
        for (i_b = 0; i_b < 3; i_b++) {
            do { temp_a0 = arg3[i_b]; } while (0);
            if (temp_a0 != 0) {
                func_8002E720(temp_a0, arg2 == 0);
            }
        }
        break;
    case 1:
        if (*(u8 *)((u8 *)arg0 + 0xF) == 0xA) {
            if (arg2 != 0) {
                if (func_8002BD80(arg2) != 0) {
                    *(u8 *)((u8 *)arg0 + 7) |= 1;
                }
            } else {
                *(u8 *)((u8 *)arg0 + 7) |= 2;
            }
            D_8008AA60 = 1;
            for (i_c = 0; i_c < 3; i_c++) {
                do { temp_a0 = arg3[i_c]; } while (0);
                if (temp_a0 != 0) {
                    func_8002E720(temp_a0, arg2 == 0);
                }
            }
        } else {
            if (arg2 == 0) {
                *(u8 *)((u8 *)arg0 + 7) |= 4;
            }
            for (i = 0; i < 3; i++) {
                do { temp_a0 = arg3[i]; } while (0);
                if (temp_a0 != 0) {
                    func_8002E75C(temp_a0, arg2 == 0);
                }
            }
        }
        break;
    case 2:
;
        if ((*(u8 *)((u8 *)arg0 + 0xF) == 0xA) && (*(u8 *)((u8 *)arg0 + 0x10) < 0xA)) {
            if (arg2 == 0) {
                *(u8 *)((u8 *)arg0 + 8) |= 4;
            }
            for (i = 0; i < 3; i++) {
                do { temp_a0 = arg3[i]; } while (0);
                if (temp_a0 != 0) {
                    func_8002E75C(temp_a0, arg2 == 0);
                }
            }
        } else {
            if (((arg2 * 0x10000) >> 0x10) != 0) {
                if (func_8002BD80((s16) ((arg2 * 0x10000) >> 0x10)) != 0) {
                    *(u8 *)((u8 *)arg0 + 8) |= 1;
                }
            } else {
                *(u8 *)((u8 *)arg0 + 8) |= 2;
            }
            D_8008AA60 = 1;
            for (i = 0; i < 3; i++) {
                do { temp_a0 = arg3[i]; } while (0);
                if (temp_a0 != 0) {
                    func_8002E720(temp_a0, arg2 == 0);
                }
            }
        }
        break;
    }
    *(u8 *)((u8 *)arg0 + 0xD) += 1;
    func_8002BEE0(arg0);
}
