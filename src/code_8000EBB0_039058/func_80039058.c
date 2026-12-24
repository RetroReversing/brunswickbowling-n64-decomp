#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x30]; u8 slot; u8 pad31[3]; s32 busy; } PendingVoice;
typedef struct { u8 pad0[0xC]; s32 e[1]; } VoiceTable;
typedef struct { u8 pad0[0x18]; u8 type; u8 pad19[0x13]; u8 mask; u8 pad2D[0x2F]; } PlayerName;
typedef struct { u8 pad0[0x1B8]; u8 ball; u8 pad1B9[0xB]; } PlayerRec;
extern PendingVoice pendingVoice;
extern VoiceTable D_8008E9B0;
extern PlayerName *playerNameTable[];
extern PlayerName playerNames[];
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern s32 D_800827B8;
extern char D_80082E90[];
extern char D_8008C864[];
void packPlayerRecord();
void startVoiceRequest();
void releaseVoiceNode();
s32 findLowestSetBit();

s32 func_80039058(void *arg0, u8 arg1, s32 arg2) {
    s32 free;
    s32 human;

    if (arg2 == 0x20A) {
        free = 0;
        if (pendingVoice.busy != 0) {
            free = D_8008E9B0.e[pendingVoice.slot] == 0;
        }
        if (free) {
            pendingVoice.slot = arg1;
        }
        human = 0;
        if (D_800827B8 == (s32)D_80082E90) {
            human = playerNameTable[currentPlayer]->type == 1;
        }
        if (human && D_8008E9B0.e[findLowestSetBit(&D_8008E9B0, playerNameTable[currentPlayer]->mask)] == 0) {
            PlayerRec *rec = &playerRecs[((u32)playerNameTable[currentPlayer] - (u32)playerNames) / sizeof(PlayerName)];
            rec->ball = arg1;
            packPlayerRecord(playerNameTable[currentPlayer], rec, 1);
        }
        startVoiceRequest(D_8008C864, 1);
        releaseVoiceNode(arg0);
    }
    return 0;
}

