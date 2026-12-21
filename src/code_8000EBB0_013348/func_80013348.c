#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern int statsEnabled;
s32 registerMatchSaveEntry();
extern s32 currentPlayer;
extern s32 D_80082760;
extern s32 tallyDisabled;
extern s32 playerPinRecords;
extern s32 D_8008B074;
extern char matchModeState[];

typedef struct { unsigned char head[0x18]; int field; } __repair_view18_s32;
/* Clears the per-match counters and flags: current player, scoring and tally disable flags, and the match mode state. */ void func_80013348(void) {
    { currentPlayer = 0; }
    D_80082760 = 0;
    (((__repair_view18_s32 *)&matchModeState)->field) = 0;
    registerMatchSaveEntry(matchModeState);
    D_8008B074 = 0;
    tallyDisabled = 0;
    playerPinRecords = 0;
}

