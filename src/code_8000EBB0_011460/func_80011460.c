#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 *ptr; s32 count; } BitStream;
void func_80011460(BitStream *bs, s32 value, s32 n) {
    s32 bit;
    n--;
    while (1) {
        if (n < 0) break;
        bit = (value >> n) & 1;
        if (--bs->count < 0) { bs->count = 7; bs->ptr++; }
        if (bit) *bs->ptr |= 1 << bs->count;
        else *bs->ptr &= ~(1 << bs->count);
        n--;
    }
}

