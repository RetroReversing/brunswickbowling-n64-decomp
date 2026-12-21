#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to scAppendList in CruisnExotica (local match library) (matched), with its names changed by decompdecomp */
/* identical to scAppendList in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #64424513051 in project #15; rechecked locally. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

/* Appends a message to the end of the scheduler's retrace queue when its type is 2, otherwise to the second queue, then clears the message's link. */ void __scAppendList(void *sc, M2C_UNK *msg) {
    M2C_UNK *tail;
    M2C_UNK *otherTail;

    if (M2C_FIELD(msg, s32 *, 0x10) == 2) {
        tail = M2C_FIELD(sc, M2C_UNK **, 0x26C);
        if (tail != NULL) {
            *tail = msg;
        } else {
            M2C_FIELD(sc, M2C_UNK **, 0x264) = msg;
        }
        M2C_FIELD(sc, M2C_UNK **, 0x26C) = msg;
        M2C_FIELD(sc, s32 *, 0x280) = 1;
    } else {
        otherTail = M2C_FIELD(sc, M2C_UNK **, 0x270);
        if (otherTail != NULL) {
            *otherTail = msg;
        } else {
            M2C_FIELD(sc, M2C_UNK **, 0x268) = msg;
        }
        M2C_FIELD(sc, M2C_UNK **, 0x270) = msg;
    }
    M2C_FIELD(msg, M2C_UNK **, 0) = NULL;
    M2C_FIELD(msg, s32 *, 4) = (s32) (M2C_FIELD(msg, s32 *, 8) & 3);
}

