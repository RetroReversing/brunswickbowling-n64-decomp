extern void runPfsSlotOpWithWait(void *, void *, s32, s32);
extern void memsetBytes(void *, s32, s32);
extern char pfsOpState[];

typedef struct { u8 data[0x94C]; } SaveSlot;
typedef struct {
    u8 pad0[0x1B3A];
    SaveSlot slots[6];
} SaveFile;

void deleteSaveSlot(SaveFile *arg0, s32 arg1) {
    s32 i;

    for (i = arg1; i < 5; i++) {
        arg0->slots[i] = *(arg0->slots + i + 1);
    }
    memsetBytes(&arg0->slots[5], 0, sizeof(SaveSlot));
    runPfsSlotOpWithWait(pfsOpState, (u8 *)arg0 + 0x1680, 0, -1);
}
