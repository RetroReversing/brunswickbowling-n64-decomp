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

s32 strcpy();
extern char slotCodeTable[];
extern s32 currentPlayer;
extern s32 playerNameTable[];

/* Writes the label for a slot: slots 0-6 copy a two-letter code from slotCodeTable; later slots get a number-and-letter label. Also reports the current player's flag. */ void func_80038640(s32 slot, void *label, s32 *isCodeLabel, s32 *playerFlag) {
    s32 codeOffset;

    *playerFlag = M2C_FIELD(playerNameTable[currentPlayer], s32 *, 0x24);
    if (slot < 7) {
        *isCodeLabel = 1;
        codeOffset = slot * 3;
        do { strcpy(label, codeOffset + slotCodeTable); } while (0);
        return;
    }
    *isCodeLabel = 0;
    slot -= 7;
    if (*playerFlag != 0) {
        slot -= 0xF;
    }
    M2C_FIELD(label, s8 *, 0) = 0x31;
    M2C_FIELD(label, s8 *, 2) = 0;
    M2C_FIELD(label, s8 *, 1) = (s8) ((slot % 3) + 0x61);
}

