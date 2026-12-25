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

void *findScoreRecordById();
s32 loadRomChunk();

/* Takes a free sprite slot if one is available, clears its flag word, and initialises it with the given flags. */ void func_80050A94(s32 unused0, s32 unused1, s32 flags) {
    void *slot;

    slot = findScoreRecordById();
    if (slot != NULL) {
        M2C_FIELD(slot, s32 *, 0x1C) = 0;
        loadRomChunk(M2C_FIELD(slot, s32 *, 0x14), M2C_FIELD(slot, s32 *, 0x24), flags, M2C_FIELD(slot, s32 *, 0x18), M2C_FIELD(slot, s32 *, 0x20), slot + 0x10);
    }
}

