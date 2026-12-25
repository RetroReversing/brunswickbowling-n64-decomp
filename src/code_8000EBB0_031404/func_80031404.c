#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[4]; s32 hidden; } Prompt;
typedef struct { u8 pad0[0x18]; u8 type; u8 id; u8 pad1[0x5C - 0x1A]; } Name;
typedef struct { u8 data[0x1C4]; } PlayerRec;
typedef struct { u8 pad0[4]; u8 id; u8 pad1[0x18 - 5]; } Cfg;

void packPlayerRecord(void *record, void *player, s32 extra);
void generatePlayerStats(void *record);
void buildPlayerRecord(s32 record, s32 config);

extern Prompt promptRec;
extern s32 playerRecCount;
extern PlayerRec playerRecs[];
extern Cfg playerConfigs[];
extern Cfg playerConfigTable[];
extern Name playerNames[];

/* Rebuilds the player roster: packs each saved player and shows the prompt for new ones, adds the default configs that are not yet saved, then fills the rest of the 100 slots from the config table. */ void func_80031404(void *state) {
    s32 rosterCount;
    s32 idx;
    s32 exists;
    s32 showPrompt;
    u8 nextTableIdx;
    s32 cfgIdx;

    rosterCount = 0;
    while (1) {
        if (rosterCount >= playerRecCount) {
            break;
        }
        packPlayerRecord(&playerNames[rosterCount], &playerRecs[rosterCount], 1);
        showPrompt = promptRec.hidden == 0 && playerNames[rosterCount].type == 2;
        if (showPrompt) {
            generatePlayerStats(&playerNames[rosterCount]);
        }
        rosterCount++;
    }
    cfgIdx = 0;
    while (1) {
        if (cfgIdx >= 7) {
            break;
        }
        exists = 0;
        idx = 0;
        while (1) {
            if (idx >= playerRecCount) {
                break;
            }
            if (playerNames[idx].id == playerConfigs[cfgIdx].id - 1) {
                exists = 1;
                break;
            }
            idx++;
        }
        if (!exists) {
            buildPlayerRecord((s32)&playerNames[rosterCount], (s32)&playerConfigs[cfgIdx]);
            rosterCount++;
        }
        cfgIdx++;
    }
    nextTableIdx = ((u8 *)state)[0x4B];
    while (rosterCount < 100) {
        buildPlayerRecord((s32)&playerNames[rosterCount], (s32)&playerConfigTable[nextTableIdx]);
        nextTableIdx = (nextTableIdx + 1) % 128;
        rosterCount++;
    }
}

