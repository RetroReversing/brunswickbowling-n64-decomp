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

s32 __osPfsGetStatus(s32, s32);                        /* extern */
s32 __osPfsSelectBank(void *, M2C_UNK);                 /* extern */
s32 checkPakId(void *);                          /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);            /* extern */

/* Counts the used file entries in a controller pak's directory and writes the max and used counts to the out parameters. */
s32 osPfsNumFiles(void *pfs, s32 *maxFiles, s32 *filesUsed) {
    union {
        unsigned char bytes[40];
        struct { s32 value; } view_sp10;
        struct { unsigned char pad[4]; u16 value; } view_sp14;
    } dirEntry;

    s32 entryIdx;
    s32 usedCount;
    s32 ret;

    usedCount = 0;
    if (!(M2C_FIELD(pfs, s32 *, 0) & 1)) {
        return 5;
    }
    ret = checkPakId(pfs);
    if ((ret == 0) && ((M2C_FIELD(pfs, u8 *, 0x65) == 0) || (ret = __osPfsSelectBank(pfs, 0), (ret == 0)))) {
        entryIdx = 0;
        if (M2C_FIELD(pfs, s32 *, 0x50) > 0) {
loop_6:
            ret = __osContRamRead(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8), (M2C_FIELD(pfs, s32 *, 0x5C) + entryIdx) & 0xFFFF, &dirEntry.view_sp10.value);
            if (ret == 0) {
                if (dirEntry.view_sp14.value != 0) {
                    usedCount += dirEntry.view_sp10.value != 0;
                }
                entryIdx += 1;
                if (entryIdx >= M2C_FIELD(pfs, s32 *, 0x50)) {
                    goto block_10;
                }
                goto loop_6;
            }
        } else {
block_10:
            *filesUsed = usedCount;
            *maxFiles = M2C_FIELD(pfs, s32 *, 0x50);
            ret = __osPfsGetStatus(M2C_FIELD(pfs, s32 *, 4), M2C_FIELD(pfs, s32 *, 8));
        }
    }
    return ret;
}

