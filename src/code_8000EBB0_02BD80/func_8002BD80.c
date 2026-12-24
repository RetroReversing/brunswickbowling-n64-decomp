#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 D_80076B40[];

static __inline__ s16 addPin(s32 m, s16 pins, s32 i) {
    if ((pins >> (14 - i)) & 1) {
        m |= D_80076B40[i];
    }
    return m;
}

s32 func_8002BD80(s16 arg0) {
    s16 mask = 0;
    s32 i;
    s32 j;
    s16 front;
    s16 back;

    if (!(arg0 & 0x4000)) {
        for (i = 0; i < 10; i++) {
            mask = addPin(mask, arg0, i);
        }
        for (i = 0; i < 5; i++) {
            front = (1 << (i + 2)) + 1;
            back = front ^ (0xFF >> (5 - i));
            for (j = 0; j < 5 - i; j++) {
                if ((s16)(mask & front) == front && !(s16)(mask & back)) {
                    return 1;
                }
                front <<= 1;
                back <<= 1;
            }
        }
    }
    return 0;
}

