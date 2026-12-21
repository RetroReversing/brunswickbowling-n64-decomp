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

s32 alSaveInit();
extern s32 func_80062290;
extern s32 appendTypeTwoEntry;

/* Initializes an aux bus object: registers its base callbacks, clears its state, and stores the fx reference and output bus. */ void alAuxBusNew(void *auxBus, s32 fxRef, s32 outputBus) {
    alSaveInit(auxBus, &func_80062290, &appendTypeTwoEntry, 6);
    M2C_FIELD(auxBus, s32 *, 0x14) = 0;
    M2C_FIELD(auxBus, s32 *, 0x18) = outputBus;
    M2C_FIELD(auxBus, s32 *, 0x1C) = fxRef;
}

