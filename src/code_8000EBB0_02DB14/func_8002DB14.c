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

s32 calcStrikeBonus();
extern s32 playerCount;

typedef struct { u8 pad_0[0x4]; s32 f4; s32 f8; s32 fC; u8 pad_10[0x8]; s32 f18; s32 f1C; u8 pad_20[0x8]; s32 f28; s32 f2C; s32 f30; } PtrRec_arg0;

/* Resets a scoring state for a new game: clears its counters and per-player slots, records the player count, and stores a value computed by calcStrikeBonus. */
void func_8002DB14(void *state) {
    s32 i;
    void *slot;

    ((PtrRec_arg0 *) state)->f4 = 0;
    ((PtrRec_arg0 *) state)->f8 = 0;
    ((PtrRec_arg0 *) state)->f2C = 0;
    ((PtrRec_arg0 *) state)->fC = 0;
    ((PtrRec_arg0 *) state)->f30 = 0;
    ((PtrRec_arg0 *) state)->f18 = 1;
    ((PtrRec_arg0 *) state)->f28 = (s32) playerCount;
    ((PtrRec_arg0 *) state)->f1C = calcStrikeBonus(state, 0);
    i = 0;
    if (i < playerCount) {
        slot = state;
        do {
            M2C_FIELD(slot, s8 *, i * 0x18 + 0x34) = 0;
            i += 1;
        } while (i < playerCount);
    }
}

