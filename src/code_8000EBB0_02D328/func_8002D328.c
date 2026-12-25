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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK initBowlerEntries(M2C_UNK *);                   /* extern */
extern M2C_UNK D_80076A68;
extern M2C_UNK D_80076AB0;
extern M2C_UNK playerPinSlots;
extern M2C_UNK *playerFrameRecords;
extern M2C_UNK *playerSfxRecords;

/* Initializes the five bowler record slots and points each table entry at its roll and score handler. */ void func_8002D328(void) {
    M2C_UNK **scoreSlot;
    M2C_UNK **rollSlot;
    M2C_UNK *rec;
    s32 recIndex;
    s32 scoreIndex;
    s32 rollIndex;

    rec = &playerPinSlots;
    recIndex = 5;
    do {
        initBowlerEntries(rec);
        recIndex -= 1;
        rec += 55;
    } while (recIndex != -1);
    scoreSlot = &playerFrameRecords;
    scoreIndex = 5;
    do {
        *scoreSlot = &D_80076AB0;
        scoreIndex -= 1;
        scoreSlot += 6;
    } while (scoreIndex != -1);
    rollSlot = &playerSfxRecords;
    rollIndex = 5;
    do {
        *rollSlot = &D_80076A68;
        rollIndex -= 1;
        rollSlot += 71;
    } while (rollIndex != -1);
}

