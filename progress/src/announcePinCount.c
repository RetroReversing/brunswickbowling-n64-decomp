extern s32 currentPlayer;
extern void *playerNameTable[];
extern s32 pinScoringDisabled;
extern char D_8008C9CC[];

/* Plays the voice line for the pin count of the current player's frame, unless pin scoring is disabled or the player's pin object reports no pins. */ void announcePinCount(void *pinState) {
    void **playerObj;
    void *playerVtbl;
    s32 skipAnnounce;
    s16 pinCount;

    skipAnnounce = 0;
    if (pinScoringDisabled != 0) {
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
        func_80037DCC(D_8008C9CC);
        return;
    }
    if (pinCount <= 0) {
        func_80037FAC(D_8008C9CC);
        return;
    }
    if (pinCount < 3) {
        func_80037FAC(D_8008C9CC);
        func_80037DCC(D_8008C9CC);
        return;
    }
    if (pinCount < 5) {
        func_80037FAC(D_8008C9CC);
        func_80037F38(D_8008C9CC);
        return;
    }
    func_80037FAC(D_8008C9CC);
    func_80037E40(D_8008C9CC);
}
