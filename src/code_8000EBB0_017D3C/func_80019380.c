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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O1, tried by autopilot */

extern s32 currentPlayer;
extern char playerNameTable[];
extern s32 D_8008397C;
extern s32 blinkTimer;

/* Name-entry message hook: for the current player, when the selected name slot is empty and the message is 0x208, it starts that slot's blink timer; always returns 1 (handled). */ s32 func_80019380(void *entries, s32 button, s32 unusedArg, s32 msgType) {
    s32 *__base_D_80081AD0;
    void *entry;
    void *player;

    __base_D_80081AD0 = playerNameTable;
    player = (__base_D_80081AD0)[currentPlayer];
    if (((M2C_FIELD(player, u8 *, 0x18) ^ 1) == 0) && (D_8008397C == 0) && (msgType == 0x208) && ((button & 0xFF) == M2C_FIELD(player, u8 *, 0x2C))) {
        entry = entries + (M2C_FIELD(entries, s16 *, 0x20) * 4);
        if (M2C_FIELD(entry, s32 *, 0x14) == 0) {
            M2C_FIELD(entry, s32 *, 0x14) = (s32) blinkTimer;
        }
    }
    return 1;
}

