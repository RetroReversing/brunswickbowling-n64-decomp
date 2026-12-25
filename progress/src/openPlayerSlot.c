typedef struct { u8 pad[0x1B8]; u8 unk1B8; u8 pad2[0x1C4 - 0x1B9]; } Player;
typedef struct { u8 pad[0x34]; void *unk34; u8 pad2[0x14]; } Slot81B20;
typedef struct { u8 pad[0x20]; u8 unk20; } Settings;
typedef struct { u8 pad[0x44]; s32 unk44; } Match;
extern char D_80083BA8[];
extern s32 pakSlotIndex;
extern Player D_8007DA48[];
extern Settings voiceSlotFlags;
extern s32 D_80082760;
extern Match D_8008B3A4;
extern u8 D_80083110[];
extern Slot81B20 D_80081B20[];
void clearActiveEntry(void *);
s32 initScoreScreen(s32);
s32 isPlayerIdFree(void *);
void selectPlayerSave(void *, s32);

static __inline__ s32 isFreePlayerMatch(Match *m) {
    return m->unk44 == 9 && isPlayerIdFree(m);
}

static __inline__ s32 isMatchOpen(Match *m) {
    return m->unk44 == 0 || isFreePlayerMatch(m);
}

/* Selects the save for a player slot and resets each pak record's flag; if a match slot is open it attaches this slot, otherwise it opens the score screen for the slot. */ s32 openPlayerSlot(s32 slotIndex) {
    s32 index;
    s32 useMatchSlot;

    selectPlayerSave(D_80083BA8, slotIndex);
    clearActiveEntry(D_80083BA8);
    index = 0;
    while (1) {
        if (index >= pakSlotIndex) {
            break;
        }
        D_8007DA48[index].unk1B8 = voiceSlotFlags.unk20;
        index++;
    }
    useMatchSlot = 0;
    if (D_80082760 != 0 && isMatchOpen(&D_8008B3A4)) {
        useMatchSlot = 1;
    }
    if (useMatchSlot) {
        Slot81B20 *matchSlot = &D_80081B20[slotIndex];
        matchSlot->unk34 = D_80083110;
        return 1;
    }
    selectPlayerSave(D_80083BA8, slotIndex);
    return initScoreScreen(slotIndex);
}
