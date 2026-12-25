#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */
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

s32 loadPlayerConfig();
s32 packPlayerRecord();
s32 resetPlayerTables();
extern struct { s32 value; } playerRecCount;
extern char playerRecs[];
extern s32 currentPlayer;
extern char playerConfigs[];
extern char playerNames[];
extern s32 playerEntries[];
extern s32 D_80082760;
extern u8 D_8008E9D0;

struct __rows_D_8007DA48_1c4 { struct { char p0[0x1b8]; u8 m1b8; char p1b9[0xb]; } e[1]; };
/* Adds the next player: takes the next free player slot, fills its record from playerConfigs[configIndex] with the given flags, and points playerEntries at its name entry. */ void func_8001D920(s32 configIndex, s32 flags) {
    u8 __repair_narrow_0;
    void *rec;


    if (D_80082760 != 0) {
        resetPlayerTables(0);
    }
    currentPlayer = playerRecCount.value;
    rec = (playerRecCount.value * 0x1C4) + playerRecs;
    playerRecCount.value += 1;
    loadPlayerConfig(rec, (configIndex * 0x18) + playerConfigs, flags & 0xFF);
    __repair_narrow_0 = (u8) D_8008E9D0;
    (((struct __rows_D_8007DA48_1c4 *)playerRecs)->e[currentPlayer].m1b8) = __repair_narrow_0;
    packPlayerRecord((currentPlayer * 0x5C) + playerNames, (currentPlayer * 0x1C4) + playerRecs, 1);
    playerEntries[currentPlayer] = (currentPlayer * 0x5C) + playerNames;
}

