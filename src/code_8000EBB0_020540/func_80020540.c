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

M2C_UNK registerSaveFields(M2C_UNK *);                   /* extern */
extern M2C_UNK spareSlotTable;

/* Resets the save buffer header like initSaveBuffer, but leaves the ready flag at +8 cleared, then registers the save fields. */ s32 func_80020540(void *saveBuf) {
    M2C_FIELD(saveBuf, s32 *, 0) = (s32) (saveBuf + 0x1682);
    M2C_FIELD(saveBuf, s32 *, 8) = 0;
    M2C_FIELD(saveBuf, s32 *, 4) = 8;
    registerSaveFields(&spareSlotTable);
    return 0;
}

