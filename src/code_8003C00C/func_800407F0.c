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
extern s32 pakHeaderBuffer;
extern s32 pakFileHandles;
extern u8 controllerPaks[];

/* Reads the first 32 bytes of the controller pak file open in the given slot into pakHeaderBuffer. */ void func_800407F0(s32 unusedArg, s32 slot) {
    osPfsReadWriteFile((slot * 0x68) + controllerPaks, (&pakFileHandles)[slot], 0, 0, 0x20, &pakHeaderBuffer);
}

