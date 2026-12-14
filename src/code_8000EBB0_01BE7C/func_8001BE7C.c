#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 func_8001C210(s32, s32 *);

void func_8001BE7C(char *arg0, char *arg1) {
    volatile s32 sp10;
    volatile s32 sp14;
    volatile s32 sp18;
    volatile s32 sp1c;
    volatile s32 sp20;
    volatile s32 sp24;
    volatile s32 sp28;
    volatile s32 sp2c;
    volatile s32 sp30;
    volatile s32 sp34;
    s32 sp38;
    s32 t;
    s32 u;

    if (*(s32 *)(arg0 + 0x1C) == 0) {
        s32 u;
        *(s32 *)(arg0 + 0x1C) = (s32)arg1;
        if (arg1 != NULL) {
            u = *(s32 *)(arg1 + 0x10);
            ((void (*)(s32))(*(s32 *)(u + 0x4C)))(arg1 + *(s16 *)(u + 0x48));
            t = *(s32 *)(arg0 + 0x1C);
            sp18 = t;
            sp30 = t;
            sp28 = t;
            sp38 = *(s32 *)(arg0 + 8);
            func_8001C210(t, &sp38);
            { s32 a = sp28; s32 b = sp18;
            sp20 = a;
            sp10 = b; }
        }
    } else { s32 u_new;
        *(s32 *)(arg0 + 0x20) = (s32)arg1;
        u = *(s32 *)(arg0 + 0x1C);
        u_new = *(s32 *)(u + 0x10);
        ((void (*)(s32))(*(s32 *)(u_new + 0x5C)))(*(s32 *)(arg0 + 0x1C) + *(s16 *)(u_new + 0x58));
    }
}

