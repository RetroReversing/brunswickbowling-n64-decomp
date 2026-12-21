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

s32 __osContRamWrite(s32, s32, M2C_UNK, M2C_UNK *, s32); /* extern */

/* Fills a 32-byte block with the bank number and writes it to the controller pak's bank register; records the bank in pfs on success. */ void __osPfsSelectBank(void *pfs, s8 bank) {
    s32 __repair_fill_buffer[8];
    s32 index;

    index = 31;
    do {
        ((s8 *)__repair_fill_buffer)[index] = bank;
        index -= 1;
    } while (index >= 0);
    if (__osContRamWrite(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8), 1024, (M2C_UNK *)__repair_fill_buffer, 0) == 0) {
        M2C_FIELD(pfs, s8 *, 101) = bank;
    }
}

