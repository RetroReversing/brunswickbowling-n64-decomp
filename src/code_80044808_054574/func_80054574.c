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

extern s32 streamBuf;
extern s32 streamBufLimit;
extern s32 slideWindow;
extern s32 D_800A3870;
extern s32 heapCursor;

/* Checks that a buffer of size fits under maxSize, then lays out the 8-byte aligned buffer offsets (secondary selects the second layout). Returns 1 if it does not fit. */ s32 func_80054574(s32 size, u32 maxSize, s32 secondary) {
    if (size == 0 || (secondary == 0 ? maxSize <= 0x15DBF : maxSize <= 0xDDBF)) return 1;
    slideWindow = ((size + 7) & ~7);
    if (secondary != 0) {
        D_800A3870 = ((((size + 7) & ~7) + 0x8007) & ~7);
        heapCursor = ((((size + 7) & ~7) + 0x8007) & ~7);
    } else {
        streamBuf = ((((size + 7) & ~7) + 0x8007) & ~7);
        streamBufLimit = 0;
        D_800A3870 = ((((((size + 7) & ~7) + 0x8007) & ~7) + 0x8007) & ~7);
        heapCursor = ((((((size + 7) & ~7) + 0x8007) & ~7) + 0x8007) & ~7);
    }
    return 0;
}

