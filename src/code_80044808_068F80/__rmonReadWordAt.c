#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* identical to rmonReadWordAt in BLUES BROTHERS 2000 (local match library) (matched), with its names changed by decompdecomp */
/* Partial candidate from function #137438953984 in project #32; rechecked locally. */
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

s32 rmonReadWordUncached();

/* Reads the word at addr through rmonReadWordUncached. Returns 0 for addresses outside 0xFC000000-0xFFFFFFFF. */ s32 __rmonReadWordAt(s32 addr) {
    s32 word;

    if ((u32) (addr + 0xFC000000) <= 0xFFFFFFU) {
        rmonReadWordUncached(addr, &word);
        return word;
    }
    return 0;
}

