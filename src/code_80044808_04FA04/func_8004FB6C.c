#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u16 pressedButtons[];
extern u16 D_8009D5E0[];
extern u16 prevButtons[];
extern u16 D_8009D608[];
extern u16 D_8009D838;
extern u16 D_8009D884;

void func_8004FB6C(s32 arg0) {
    if (D_8009D5E0[arg0] == prevButtons[arg0]) {
        if (--D_8009D608[arg0] == 0xFFFF) {
            pressedButtons[arg0] = prevButtons[arg0];
            D_8009D608[arg0] = D_8009D838;
        }
    } else {
        D_8009D608[arg0] = D_8009D884;
    }
    D_8009D5E0[arg0] = prevButtons[arg0];
}

