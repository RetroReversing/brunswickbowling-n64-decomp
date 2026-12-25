#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char pad[0x50]; char *extra; char pad2[8]; } NameRec;
typedef struct { char d[0x2C]; } Extra;
typedef struct { char p0[0x1B8]; u8 flag; char p1[0xB]; } PlayerRec;
extern s32 playerRecCount;
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern NameRec playerNames[];
extern NameRec *playerEntries[];
extern char saveStream[];
extern Extra D_8008AD48[];
extern u8 D_8008E9D0;

s32 startBowlerStream();
s32 packPlayerRecord();

/* Adds the next player from the pak slot list: makes that slot the current player, starts its bowler stream, copies the slot flag into its record and packs it. */
s32 func_8001318C(s32 arg0) {
    s32 playerIdx;
    u8 slotFlag;

    playerIdx = playerRecCount;
    currentPlayer = playerIdx;
    playerEntries[playerIdx] = &playerNames[playerIdx];
    playerNames[playerIdx].extra = D_8008AD48[playerIdx].d;
    playerRecCount = playerIdx + 1;
    startBowlerStream(saveStream, arg0, &playerRecs[playerIdx], playerEntries[playerIdx]);
    slotFlag = D_8008E9D0;
    playerRecs[currentPlayer].flag = slotFlag;
    packPlayerRecord(&playerNames[currentPlayer], &playerRecs[currentPlayer], 1);
    return 1;
}
