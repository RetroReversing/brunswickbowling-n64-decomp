#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 name[0x50]; } PakEntry;
typedef struct { u8 data[0x94C]; } PlayerSave;
typedef struct {
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000C */ u8 padC[0x20 - 0xC];
    /* 0x0020 */ PlayerSave current;
    /* 0x096C */ u8 pad96C[0x12BC - 0x96C];
    /* 0x12BC */ PakEntry names[6];
    /* 0x149C */ u8 pad149C[0x167C - 0x149C];
    /* 0x167C */ s32 unk167C;
    /* 0x1680 */ u8 pad1680[0x1B3A - 0x1680];
    /* 0x1B3A */ PlayerSave saves[6];
    /* 0x5304 */ u8 pad5304[0x5480 - (0x1B3A + 6 * 0x94C)];
    /* 0x5480 */ s32 unk5480;
    /* 0x5484 */ s32 unk5484;
} SaveState;

u8 *getPakEntry(void *, s32);
u8 *getSlotAddress(void *, s32, s32);
void streamPlayerSaveData(void *);
void memsetBytes(void *, s32, s32);
extern s32 playerRecCount;

static __inline__ s32 isEmptyName(u8 *p) {
    return p[0] == 0 && p[1] == 0;
}

static __inline__ s32 sameName(u8 *a, u8 *b) {
    return a[0] == b[0] && a[1] == b[1];
}

/* Makes a player's save current and rebuilds the name table from the controller pak slots, reusing names already listed. */ s32 func_80020D74(SaveState *save, s32 playerIndex) {
    u8 *slotRec;
    u8 *nameEntry;
    s32 nameIndex;

    save->unk5484 = playerIndex;
    save->unk5480 = 1;
    save->current = save->saves[playerIndex];
    save->unk167C = 1;
    memsetBytes(save->names, 0, sizeof(save->names));
    if (((u8 *)save)[0x202] != 0) {
        playerRecCount = 1;
    } else {
        playerRecCount = 0;
        while (1) {
            if (playerRecCount >= 6) {
                break;
            }
            slotRec = getSlotAddress(save, playerIndex, playerRecCount);
            if (isEmptyName(slotRec)) {
                break;
            }
            nameIndex = 0;
            while (1) {
                if (nameIndex >= 0xF) {
                    break;
                }
                nameEntry = getPakEntry(save, nameIndex);
                if (isEmptyName(nameEntry)) {
                    playerRecCount[save->names] = *(PakEntry *)slotRec;
                    break;
                } else if (sameName(nameEntry, slotRec)) {
                    playerRecCount[save->names] = *(PakEntry *)nameEntry;
                    break;
                }
                nameIndex++;
            }
            playerRecCount++;
        }
    }
    save->unk8 = 0;
    streamPlayerSaveData(save);
    return 0;
}

