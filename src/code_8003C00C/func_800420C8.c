#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_80036DA4();
s32 func_80036E8C();
s32 func_80036F08();
s32 func_80037310();
s32 func_8004684C();
extern char D_80079724[];
extern f32 D_8007972C;
extern s32 D_80095CF0;

void func_800420C8(s32 arg0, s32 arg1) {
    char sp10[0x40];
    char *buf;
    s32 temp_s2;

    func_80036DA4(sp10);
    temp_s2 = D_80095CF0;
    D_80095CF0 = 0;
    func_8004684C(2);
    func_80036F08(sp10, arg1, D_80079724, 0);
    buf = sp10;
    *(s16 *)(buf + 0x10) = 0;
    *(s16 *)(buf + 0x12) = 0;
    *(f32 *)(buf + 0x2C) = 1.0f;
    *(f32 *)(buf + 0x30) = 1.0f;
    func_80037310(buf);
    func_8004684C(1);
    func_80037310(buf);
    func_8004684C(1);
    func_80036E8C(buf);
    D_80095CF0 = temp_s2;
}

