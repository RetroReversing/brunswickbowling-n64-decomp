#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 osPfsReadWriteFile();
extern s32 D_8008EB14;
extern s32 D_8009C540;
extern u8 D_8009D630[];

void func_800407F0(s32 arg0, s32 arg1) {
    osPfsReadWriteFile((arg1 * 0x68) + D_8009D630, (&D_8009C540)[arg1], 0, 0, 0x20, &D_8008EB14);
}

