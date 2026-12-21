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

M2C_UNK func_80010E04(M2C_UNK *, s16, s32, M2C_UNK *, void *, void *, void *, M2C_UNK *); /* extern */
M2C_UNK setThrowState(M2C_UNK *, s32);              /* extern */
s32 getModeAdjustedPoints(s32);                             /* extern */
extern f64 D_80074458;
extern f64 D_80074460;
extern f64 D_80074468;
extern M2C_UNK throwState;
extern s32 currentPlayer;
extern M2C_UNK playerNameTable;
extern M2C_UNK aiIndexTable;
extern s16 D_80082D52;
extern M2C_UNK throwResult;
extern s32 D_8008F09C;

typedef struct { unsigned char pad_0[856]; unsigned short field_358; short field_35A; unsigned char pad_35C[4]; int field_360; int field_364; } __repair_record_temp_s0;
/* Looks up the current player's throw result, stores it in the player record and the throw result block, and returns the scaled power value. */ s16 func_80017B98(void) {
    M2C_UNK *playerTable = &playerNameTable;
    M2C_UNK lookupOut;
    void *player;
    void *resultBase;

    setThrowState(&throwState, *(s32 *)((M2C_FIELD(*(s32 *)((currentPlayer * 4) + (u8 *)playerTable), u8 *, 0x2D) * 4) + (u8 *)&aiIndexTable));
    do { func_80010E04(&throwState, D_80082D52, getModeAdjustedPoints(*(s32 *)((currentPlayer * 4) + (u8 *)playerTable)) & 0xFF, &throwResult, (u8 *)&throwResult + 8, (u8 *)&throwResult + 0x10, (u8 *)&throwResult + 0x18, &lookupOut); } while (0);
    resultBase = &throwResult;
    resultBase -= 0x338;
    ((__repair_record_temp_s0*)resultBase)->field_360 = 1;
    ((__repair_record_temp_s0*)resultBase)->field_364 = (s32) D_8008F09C;
    M2C_FIELD(*(s32 *)((currentPlayer * 4) + (u8 *)playerTable), u8 *, 0x20) = (u8) M2C_FIELD(&lookupOut, u8 *, 3);
    ((__repair_record_temp_s0*)resultBase)->field_358 = (u16) M2C_FIELD(&lookupOut, u16 *, 2);
    player = *(s32 *)((currentPlayer * 4) + (u8 *)playerTable);
    M2C_FIELD(player, s8 *, 0x1F) = (s8) ((((M2C_FIELD(player, u8 *, 0x19) % 3) & 0xFF) * 2) + (M2C_FIELD(&lookupOut, u8 *, 3) & 1));
    ((__repair_record_temp_s0*)resultBase)->field_35A = (s16) M2C_FIELD(*(s32 *)((currentPlayer * 4) + (u8 *)playerTable), u8 *, 0x1F);
    return (s16) (s32) ((M2C_FIELD(resultBase, f64 *, 0x338) * 4.0 * D_80074460) + D_80074468);
}

