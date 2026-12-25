extern void runPfsSlotOpWithWait(void *, void *, s32, s32);
extern void memsetBytes(void *, s32, s32);
extern char pfsOpState[];

typedef struct { u8 data[0x94C]; } SaveSlot;
typedef struct {
    u8 pad0[0x1B3A];
    SaveSlot slots[6];
} SaveFile;

/* Deletes a save slot: shifts the slots after it down by one, clears the last slot, and queues the controller-pak operation that writes the save header. */ void deleteSaveSlot(SaveFile *saveFile, s32 slotIdx) {
    s32 idx;

    for (idx = slotIdx; idx < 5; idx++) {
        saveFile->slots[idx] = *(saveFile->slots + idx + 1);
    }
    memsetBytes(&saveFile->slots[5], 0, sizeof(SaveSlot));
    runPfsSlotOpWithWait(pfsOpState, (u8 *)saveFile + 0x1680, 0, -1);
}
