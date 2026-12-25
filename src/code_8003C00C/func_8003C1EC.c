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

extern signed char D_8008DA2C;
s32 getCurrentEventIndex();
s32 layoutSelectMenu();
void *findFirstSetBitEntry();
s32 sprintfToBuffer();
extern char D_800786A4[];
extern char D_800786A8[];
extern char D_800786B8[];
extern char D_800786CC[];
extern char D_800786DC[];
extern char D_800786EC[];
extern char D_800786F8[];
extern char D_80078710[];
extern char D_80078720[];
extern char D_80078730[];
extern char playerNames[];
extern s32 D_80083A70;
extern char selectMenuEntries[];
extern char selectMenuText[];
extern char voiceSlotFlags[];

/* Fills the select-bowler text lines for the current player (computer opponent or controller socket) and lays out the menu. */ void func_8003C1EC(void *menuRecord) {
    s32 entryCount;
    void *player;
    s32 pad[8];

    player = (getCurrentEventIndex(menuRecord) * 0x5C) + playerNames;
    sprintfToBuffer(selectMenuText, D_800786A4, player);
    if ((M2C_FIELD(player, u8 *, 0x18) ^ 2) == 0) {
        sprintfToBuffer(selectMenuText + 0x20, D_800786A8);
        selectMenuText[0x40] = 0;
        sprintfToBuffer(selectMenuText + 0x60, D_800786B8);
        sprintfToBuffer(selectMenuText + 0x80, D_800786CC);
        sprintfToBuffer(selectMenuText + 0xA0, D_800786DC);
        entryCount = 7;
        sprintfToBuffer(selectMenuText + 0xC0, D_800786EC);
    } else {
        sprintfToBuffer(selectMenuText + 0x20, D_800786F8, findFirstSetBitEntry(voiceSlotFlags, M2C_FIELD(player, u8 *, 0x2C)));
        selectMenuText[0x40] = 0;
        sprintfToBuffer(selectMenuText + 0x60, D_80078710);
        sprintfToBuffer(selectMenuText + 0x80, D_80078720);
        entryCount = 6;
        sprintfToBuffer(selectMenuText + 0xA0, D_80078730);
    }
    layoutSelectMenu(D_80083A70, selectMenuEntries, entryCount);
}

