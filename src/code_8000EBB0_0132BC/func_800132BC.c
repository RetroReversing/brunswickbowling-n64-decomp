#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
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

M2C_UNK clearRecordHeader(M2C_UNK *);                   /* extern */
extern s32 playerRecCount;
extern s32 currentPlayer;
extern M2C_UNK D_8008AD1C;
extern M2C_UNK D_8008AD48;
extern M2C_UNK D_8008AE7C;

/* Resets the current player and clears both 7-entry player tables plus the single extra record. */ s32 func_800132BC(void) {
    s32 i;
    s32 j;

    i = 0;
    playerRecCount = 0;
    currentPlayer = 0;
    do {
        clearRecordHeader(((M2C_UNK *)((u8 *)&D_8008AE7C + i * 44)));
        i += 1;
    } while (i < 7);
    j = 0;
    do {
        clearRecordHeader(((M2C_UNK *)((u8 *)&D_8008AD48 + j * 44)));
        j += 1;
    } while (j < 7);
    clearRecordHeader(&D_8008AD1C);
    return 1;
}

