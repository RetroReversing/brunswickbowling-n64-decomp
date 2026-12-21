#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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

M2C_UNK writeBits(void *, u8, M2C_UNK);         /* extern */
u8 readBits(void *, M2C_UNK);                  /* extern */

/* Streams count bytes through a bit stream: writes them from buf when the stream is in save mode, otherwise reads them into buf. */ void func_8001154C(void *stream, u8 *buf, s32 count) {
    s32 i;
    u8 *p;

    i = 0;
    if (count > 0) {
        p = buf;
        do {
            if (M2C_FIELD(stream, s32 *, 8) != 0) {
                do { writeBits(stream, *p, 8); } while (0);
                p += 1;
            } else {
                *p = readBits(stream, 8);
                p += 1;
            }
            i += 1;
        } while (i < count);
    }
}

