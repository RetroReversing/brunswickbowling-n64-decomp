#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern u8 pinBitTable[];

static __inline__ s16 addPin(s32 m, s16 pins, s32 i) {
    if ((pins >> (14 - i)) & 1) {
        m |= pinBitTable[i];
    }
    return m;
}

/* Returns 1 if the standing pins (pins, bit 14 - i for pin i) match a split leave pattern: a standing front pin with the pins behind it knocked down, tested for each front pin in the rack. Returns 0 when pin 0 (bit 0x4000) is still standing. */
s32 func_8002BD80(s16 pins) {
    s16 mask = 0;
    s32 i;
    s32 j;
    s16 front;
    s16 back;

    if (!(pins & 0x4000)) {
        for (i = 0; i < 10; i++) {
            mask = addPin(mask, pins, i);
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
