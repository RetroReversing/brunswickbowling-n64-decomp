#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct PlayerRec PlayerRec;
typedef struct {
    s16 delta;
    s16 index;
    void (*fn)(void *);
} PtrEntry;
struct PlayerRec {
    u8 pad0[0x18];
    u8 mode;
    u8 pad19[0x2B];
    void *lane;
    s32 f48;
    s32 f4C;
    s32 f50;
    u8 pad54[8];
};
typedef struct { u8 b[0x18]; } FrameRec;
typedef struct { u8 b[0x11C]; } SfxRec;
typedef struct { PtrEntry *vt; u8 b[0xD8]; } PinRec;
extern PlayerRec playerNames[];
extern PlayerRec *playerEntries[];
extern s32 tallyDisabled;
extern s32 playerPinRecords;
extern s32 D_8007D704;
extern FrameRec playerFrameRecords[];
extern SfxRec playerSfxRecords[];
extern PinRec playerPinSlots[];
void resetFrameRecord(void *);
void initSfxChannels(void *);
void generatePlayerStats(PlayerRec *);
void initPlayerRecordStats(PlayerRec *);

/* Assigns playerNames[nameIdx] to entry slot slotIdx and sets up its per-slot record (frame, sfx or pin); when checkStats is set it also clears or applies the stats flags. */ void func_8003051C(s32 unusedArg, s32 nameIdx, s32 slotIdx, s32 checkStats) {
    PlayerRec **entries = playerEntries;
    PlayerRec **entry = &entries[slotIdx];
    PlayerRec *player = &playerNames[nameIdx];
    PinRec *pinSlot;

    *entry = player;
    if (tallyDisabled != 0) {
        player->lane = &playerFrameRecords[slotIdx];
        resetFrameRecord(player->lane);
        return;
    }
    if (playerPinRecords != 0) {
        player->lane = &playerSfxRecords[slotIdx];
        initSfxChannels(player->lane);
        return;
    }
    pinSlot = &playerPinSlots[slotIdx];
    player->lane = pinSlot;
    pinSlot->vt[1].fn((u8 *)pinSlot + pinSlot->vt[1].delta);
    if (D_8007D704 != 0) {
        playerNames[0].f50 = 0;
        playerNames[0].f4C = 0;
        playerNames[0].f48 = 0;
        return;
    }
    if (checkStats != 0 && (player->mode ^ 2) == 0) {
        if (player->f50 != 0) {
            generatePlayerStats(player);
        }
        if (player->f48 != 0) {
            initPlayerRecordStats(player);
        }
    }
}

