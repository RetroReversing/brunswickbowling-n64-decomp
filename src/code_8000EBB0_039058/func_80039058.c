#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x30]; u8 slot; u8 pad31[3]; s32 busy; } PendingVoice;
typedef struct { u8 pad0[0xC]; s32 e[1]; } VoiceTable;
typedef struct { u8 pad0[0x18]; u8 type; u8 pad19[0x13]; u8 mask; u8 pad2D[0x2F]; } PlayerName;
typedef struct { u8 pad0[0x1B8]; u8 ball; u8 pad1B9[0xB]; } PlayerRec;
extern PendingVoice pendingVoice;
extern VoiceTable voiceSlotFlags;
extern PlayerName *playerEntries[];
extern PlayerName playerNames[];
extern PlayerRec playerRecs[];
extern s32 currentPlayer;
extern s32 voiceOwner;
extern char humanOwner[];
extern char ballVoiceRequest[];
void packPlayerRecord();
void startVoiceRequest();
void releaseVoiceNode();
s32 findLowestSetBit();

/* Handles message 0x20A: when the human player's lowest free voice slot is open, records the ball slot on their player record, then starts the ball voice request and releases the voice node. */ s32 func_80039058(void *voiceNode, u8 ballSlot, s32 msgId) {
    s32 slotFree;
    s32 isHuman;

    if (msgId == 0x20A) {
        slotFree = 0;
        if (pendingVoice.busy != 0) {
            slotFree = voiceSlotFlags.e[pendingVoice.slot] == 0;
        }
        if (slotFree) {
            pendingVoice.slot = ballSlot;
        }
        isHuman = 0;
        if (voiceOwner == (s32)humanOwner) {
            isHuman = playerEntries[currentPlayer]->type == 1;
        }
        if (isHuman && voiceSlotFlags.e[findLowestSetBit(&voiceSlotFlags, playerEntries[currentPlayer]->mask)] == 0) {
            PlayerRec *playerRec = &playerRecs[((u32)playerEntries[currentPlayer] - (u32)playerNames) / sizeof(PlayerName)];
            playerRec->ball = ballSlot;
            packPlayerRecord(playerEntries[currentPlayer], playerRec, 1);
        }
        startVoiceRequest(ballVoiceRequest, 1);
        releaseVoiceNode(voiceNode);
    }
    return 0;
}

