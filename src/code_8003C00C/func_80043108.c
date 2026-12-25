#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void randRange(s32);
void initRoundSprites(void);
void initAiIndexTable(void);
void emptyRoundModeHook(s32);
void func_8003B24C(s32);
extern s32 D_8007D704;
extern s32 tallyDisabled;
extern s32 playerPinRecords;
extern s32 statsEnabled;
extern volatile s32 oilPatternIndex;
extern s8 D_8008F307;

/* Starts a new round: clears the round counter, stores the mode, rolls a random value, sets the scoring flag from the stats and tally settings, then sets up the AI and bowler tables. */ void func_80043108(void *game, s32 mode) {
    s32 scoringOff;
    s32 tallyOff;

    *(s32 *)((char *) game + 0x31C) = 0;
    *(s32 *)((char *) game + 0x2E8) = mode;
    randRange(3);
    scoringOff = 0;
    if ((D_8007D704 != 0) || (statsEnabled != 0) || (playerPinRecords != 0)) {
        scoringOff = 1;
    }
    if (scoringOff != 0) {
        D_8008F307 = 1;
    } else {
        tallyOff = 0;
        if ((tallyDisabled != 0) || (oilPatternIndex == 0xE)) {
            tallyOff = 1;
        }
        if (tallyOff != 0) {
            D_8008F307 = 0;
        } else {
            D_8008F307 = 0;
        }
    }
    initRoundSprites();
    initAiIndexTable();
    emptyRoundModeHook(mode);
    func_8003B24C(mode);
}

