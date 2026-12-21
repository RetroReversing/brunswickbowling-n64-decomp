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

M2C_UNK setPlayerName(void *, s32);                 /* extern */

/* Fills a player record from a saved config record: the name, bowling options and stats, and the player's index; the fields are stored at the record's usual offsets. */ void func_80011994(void *player, void *record, s8 index) {
    M2C_FIELD(player, s32 *, 0x1C0) = 0;
    M2C_FIELD(player, s8 *, 0x1BC) = index;
    M2C_FIELD(player, s8 *, 8) = 0;
    M2C_FIELD(player, s8 *, 9) = 1;
    { M2C_FIELD(player, u8 *, 0x1B9) = (u8) M2C_FIELD(record, u8 *, 4); }
    M2C_FIELD(player, u8 *, 0x1BA) = (u8) M2C_FIELD(record, u8 *, 0xC);
    M2C_FIELD(player, u8 *, 0x1BB) = (u8) M2C_FIELD(record, u8 *, 0xD);
    setPlayerName(player + 0xC, M2C_FIELD(record, s32 *, 0));
    M2C_FIELD(player, s32 *, 0x11C) = (s32) M2C_FIELD(record, u8 *, 0xE);
    M2C_FIELD(player, s32 *, 0x12C) = (s32) M2C_FIELD(record, u8 *, 0xF);
    M2C_FIELD(player, s32 *, 0x13C) = (s32) M2C_FIELD(record, u8 *, 0x10);
    M2C_FIELD(player, s32 *, 0x14C) = (s32) M2C_FIELD(record, u8 *, 0x11);
    M2C_FIELD(player, s32 *, 0x15C) = (s32) M2C_FIELD(record, u8 *, 0x12);
    M2C_FIELD(player, s32 *, 0x16C) = (s32) M2C_FIELD(record, u8 *, 0x13);
    { { M2C_FIELD(player, s32 *, 0x17C) = (s32) M2C_FIELD(record, u8 *, 0x14); } }
    { { M2C_FIELD(player, s32 *, 0x18C) = (s32) M2C_FIELD(record, u8 *, 0x15); } }
    M2C_FIELD(player, s32 *, 0x19C) = 2;
    { { M2C_FIELD(player, s32 *, 0x1AC) = (s32) M2C_FIELD(record, s32 *, 8); } }
    M2C_FIELD(player, s8 *, 0x1BD) = 0;
}

