#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 *ptr; s32 count; } BitStream;

/* Writes the low n bits of value into the stream, most significant bit first. */
void func_80011460(BitStream *stream, s32 value, s32 n) {
    s32 bit;
    n--;
    while (1) {
        if (n < 0) break;
        bit = (value >> n) & 1;
        if (--stream->count < 0) { stream->count = 7; stream->ptr++; }
        if (bit) *stream->ptr |= 1 << stream->count;
        else *stream->ptr &= ~(1 << stream->count);
        n--;
    }
}

