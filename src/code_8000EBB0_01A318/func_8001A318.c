#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 currentPlayer;
extern void *playerNameTable[];
extern s32 playerPinRecords;
extern char voiceSlotBase[];

/* Plays the voice line for the pin count of the current player's frame, unless pin scoring is disabled or the player's pin object reports no pins. */ void func_8001A318(void *pinState) {
    void **playerObj;
    void *playerVtbl;
    s32 skipAnnounce;
    s16 pinCount;

    skipAnnounce = 0;
    if (playerPinRecords != 0) {
        skipAnnounce = 1;
    } else {
        playerObj = *(void ***)((char *)playerNameTable[currentPlayer] + 0x44);
        playerVtbl = *playerObj;
        if (((u8 *)(*(void *(**)(void *, s32))((char *)playerVtbl + 0x44))((char *)playerObj + *(s16 *)((char *)playerVtbl + 0x40), -1))[0xD] == 0) {
            skipAnnounce = 1;
        }
    }
    if (skipAnnounce == 0) {
        return;
    }
    pinCount = *(s16 *)((char *)pinState + 0x14);
    if (pinCount < -2) {
        return;
    }
    if (pinCount < 0) {
        playVoiceCues(voiceSlotBase);
        return;
    }
    if (pinCount <= 0) {
        playPinCountVoices(voiceSlotBase);
        return;
    }
    if (pinCount < 3) {
        playPinCountVoices(voiceSlotBase);
        playVoiceCues(voiceSlotBase);
        return;
    }
    if (pinCount < 5) {
        playPinCountVoices(voiceSlotBase);
        playAnnouncementVoices(voiceSlotBase);
        return;
    }
    playPinCountVoices(voiceSlotBase);
    startVoiceCues(voiceSlotBase);
}

