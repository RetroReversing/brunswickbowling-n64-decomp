#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8004011C(void);
s32 func_80040188(s32 arg0, s32 arg1, s32 arg2);

s32 func_800403FC(char *arg0, s32 arg1, s32 *arg2, u8 *arg3) {
    u8 sp10[128];
    u8 *p;
    s32 match;

    if ((u32)(*(s32 *)(arg0 + (arg1 << 2) + 0x6C) + 2) >= 2) {
        if (func_8004011C() != 0) {
            return *(s32 *)(arg0 + (arg1 << 2) + 0x6C);
        }
    }
    if (func_80040188((s32)arg0, arg1, *arg2) == 0) {
        if (*arg2 == 0) {
            *arg2 = 9;
        }
        func_80040188((s32)arg0, arg1, *arg2);
        if (arg3 != NULL) {
            if (*arg2 != 0) {
                func_80040188((s32)arg0, arg1, *arg2);
                return 0;
            }
            match = 0;
            p = sp10;
            if (sp10[0] == arg3[0]) {
                match = p[1] == arg3[1];
            }
            if (match != 0) {
                return 0;
            }
        }
    }
    return *(s32 *)(arg0 + (arg1 << 2) + 0x6C) == 4;
}

