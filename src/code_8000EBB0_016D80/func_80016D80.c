#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Byte-swaps 0x160 halfwords in place, starting 0x2EE bytes into obj. */
void func_80016D80(s32 obj) {
    s32 count;
    u8 *cursor;

    cursor = (u8 *) (obj + 0x2EE);
    count = 0;
    do {
        count += 1;
        *(u16 *) cursor = (u16) (((u16) *(u16 *) cursor >> 8) | (cursor[1] << 8));
        cursor += 2;
    } while (count < 0x160);
}

