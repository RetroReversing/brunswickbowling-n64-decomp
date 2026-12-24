#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char pad[0x50]; char *extra; char pad2[8]; } NameRec;
typedef struct { char d[0x2C]; } Extra;
typedef struct { char p0[0x1B8]; u8 flag; char p1[0xB]; } PlayerRec;
extern s32 D_8007DA40;
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern NameRec playerNames[];
extern NameRec *playerNameTable[];
extern char saveStream[];
extern Extra D_8008AD48[];
extern u8 D_8008E9D0;

s32 startBowlerStream();
s32 packPlayerRecord();

s32 func_8001318C(s32 arg0) {
    s32 idx;
    u8 flag;

    idx = D_8007DA40;
    currentPlayer = idx;
    playerNameTable[idx] = &playerNames[idx];
    playerNames[idx].extra = D_8008AD48[idx].d;
    D_8007DA40 = idx + 1;
    startBowlerStream(saveStream, arg0, &playerRecs[idx], playerNameTable[idx]);
    flag = D_8008E9D0;
    playerRecs[currentPlayer].flag = flag;
    packPlayerRecord(&playerNames[currentPlayer], &playerRecs[currentPlayer], 1);
    return 1;
}

