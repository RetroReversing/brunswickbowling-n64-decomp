#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern f64 volumeByteScale;

/* Reads one volume byte from the sequence stream, scales it to 0..1 into voice+0x6C, and
 * updates the voice gain at voice+0x24 from voice+0x70. Returns the next stream position. */
u8 *func_8005E744(void *voice, u8 *stream) {
    f32 volume;

    volume = (f32) ((f64) (f32) *stream * volumeByteScale);
    *(f32 *)((s8 *)voice + 0x6C) = volume;
    *(f32 *)((s8 *)voice + 0x24) = (f32) (*(f32 *)((s8 *)voice + 0x70) * volume);
    return stream + 1;
}

