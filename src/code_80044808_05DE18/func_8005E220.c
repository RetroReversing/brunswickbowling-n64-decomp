#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to func_80068030 in Asteroids Hyper 64 (local match library) (matched), with its names changed by decompdecomp */
/* identical to func_8008C714 in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
typedef struct { u8 pad[0xAC]; s16 fAC; } ObjW;

/* Reads a 1- or 2-byte compact value (high bit set means two bytes) from cursor into obj->fAC and returns the cursor past it. */ u8 *func_8005E220(ObjW *obj, u8 *cursor) {
    s32 value;

    value = *cursor++;
    if (value >= 0x80) {
        value &= 0x7F; value <<= 8; value |= *cursor++;
    }
    obj->fAC = value;
    return cursor;
}

