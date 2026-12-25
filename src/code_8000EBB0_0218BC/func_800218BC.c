#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad[0x18]; s32 x18; } MM2;
typedef struct { u8 b[0x94C]; } Blk;

extern s32 matchModeState;
extern s32 pfsOpState;
void *getSlotRecord(void *, s32);
s32 copyPlayerEntriesToSave(void *);
s32 backupPlayerBlocks();
s32 runPfsSlotOpWithWait(s32 *, void *, s32, s32);

/* Saves the current match record into a controller pak slot: reuses the slot with the same key, otherwise the first empty one, and returns -2 if none is free. */ s32 func_800218BC(u8 *saveData) {
    s32 slotIdx = 0;
    s32 sameKey;
    s32 emptySlot;
    u8 *ent;
    u8 *g;
    u8 *h;

    backupPlayerBlocks();
    *(s32 *)(saveData + 0x167C) = 1;
    if (((MM2 *)&matchModeState)->x18 != 0) {
        g = (u8 *)&matchModeState;
        h = g + 0x14;
        loop_goto_1:
        if (1)
        {
            if (slotIdx >= 6) {
                goto loop_goto_end_1;
            }
            ent = getSlotRecord(saveData, slotIdx);
            sameKey = 0;
            if (g[0x14] == ent[0]) {
                sameKey = (h[1] == ent[1]);
            }
            if (sameKey != 0) {
                goto loop_goto_end_1;
            }
            emptySlot = 0;
            if (ent[0] == 0) {
                emptySlot = (ent[1] == 0);
            }
            if (emptySlot != 0) {
                goto loop_goto_end_1;
            }
            slotIdx++;
            goto loop_goto_1;
        }
        loop_goto_end_1:;
        if (slotIdx == 6) {
            return -2;
        }
        *(Blk *)(saveData + ((slotIdx * 595) << 2) + 0x1B3A) = *(Blk *)(saveData + 0x20);
    }
    copyPlayerEntriesToSave(saveData);
    return runPfsSlotOpWithWait(&pfsOpState, saveData + 0x1680, 0, -1);
}
