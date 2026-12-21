#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

extern M2C_UNK D_80076AF8;

/* Initialises ten 0x14-byte bowler entries: each gets its index at +0x16 and, after the first, a link back to the previous entry's +4 field. */ M2C_UNK **func_8002C8A4(M2C_UNK **entries) {
    M2C_UNK **entry;
    s32 linkOffset;
    s32 i;

    *entries = &D_80076AF8;
    i = 0;
    entry = entries;
    linkOffset = -0x10;
    loop_goto_1:
    {
        if (i != 0) {
            M2C_FIELD(entry, void **, 4) = (void *) ((s8 *)entries + linkOffset);
        }
        M2C_FIELD(entry, s8 *, 0x16) = i;
        entry += 5;
        { i += 1; }
        linkOffset += 0x14;
    }
    if (i < 0xA)
    {
        goto loop_goto_1;
    }
    return entries;
}

