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

extern M2C_UNK tempoEventTable;
extern s32 tempoCurrentEvent;

/* Returns the index of the current tempo event within tempoEventTable (0x4C-byte entries), offset by the record's field at +0x4C. */ s32 func_80023DC0(void *record) {
    return M2C_FIELD(record, s16 *, 0x4C) + ((s32) -(((s32)tempoCurrentEvent - (s32)&tempoEventTable) * 0xD79435E5) >> 2);
}

