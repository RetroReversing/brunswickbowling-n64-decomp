extern char D_80083BA8[];
extern char D_80083AF0[];
extern char D_800758B4[];
extern char D_8008B3A4[];
extern s32 D_80082760;
s32 findSlotForKey(void *, void *);
void initPlayerBlock(void *);
void initScoreScreenPanel(void *, void *);
void writeSaveStream(void *);
void deleteSaveSlot(void *, s32);
void copyPlayerEntriesToSave(void *);
void savePakSlot(void *);

/* Confirm handler for the save menu: in match mode it saves straight to a pak slot; otherwise it copies the player entries into the save stream, drops any older slot with the same key, and writes the stream out. */ void confirmPakSave(void) {
    s32 existingSlot;
    char *entryKey;

    initPlayerBlock(D_80083BA8);
    if (D_80082760 != 0) {
        initScoreScreenPanel(D_80083AF0, D_800758B4);
        savePakSlot(D_80083BA8);
        return;
    }
    copyPlayerEntriesToSave(D_80083BA8);
    entryKey = D_8008B3A4;
    existingSlot = findSlotForKey(D_80083BA8, entryKey + 0x14);
    if (existingSlot >= 0) {
        deleteSaveSlot(D_80083BA8, existingSlot);
    }
    writeSaveStream(D_80083BA8);
}
