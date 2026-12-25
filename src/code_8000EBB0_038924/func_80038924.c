#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 getSlotLabel(int a, s8 *buf, s32 *p1, s32 *p2);
void copyString(s32 a, s32 b, s32 c);
void reloadAnimTable(char *a, s32 b);
extern s32 currentPlayer;
extern volatile u32 playerEntries[];
extern s32 labelNamesPrimary[];
extern s32 labelNamesSecondary[];
extern s32 bowlerNameCodes[];
extern s32 slotNameTable[];
extern char animFileBuf[];

/* Loads the animation file for the current player's shot: picks the name from the bowler code (index < 7) or from the voice slot label, then reloads the anim table from animFileBuf. */ void func_80038924(s32 unusedArg, s32 animKind)
{
    s32 *nameTab;
    s32 slot;
    s16 bowler;
    s32 bowlerRaw;
    s8 labelBuf[8];
    s32 labelA;
    s32 labelFlag;
    s32 *slotNamePtr;
    s32 labelNamePtr;

    slot = 0;
    if (animKind == 0) {
        return;
    }
    switch (animKind) {
    case 1:  slot = 0; break;
    case 2:  slot = 1; break;
    case 3:  slot = 2; break;
    case 10: slot = 3; break;
    case 8:  slot = 4; break;
    case 12: slot = 5; break;
    case 9:  slot = 6; break;
    case 4:  slot = 7; break;
    case 11: slot = 8; break;
    case 5:  slot = 9; break;
    case 6:  slot = 10; break;
    case 7:  slot = 11; break;
    }
    bowlerRaw = *((u8 *)((char *)playerEntries[currentPlayer]) + 0x19);
    bowler = bowlerRaw;
    if (bowler < 7) {
        nameTab = slotNameTable;
        slotNamePtr = nameTab + slot;
        copyString(*slotNamePtr, bowlerNameCodes[bowler], 2);
        reloadAnimTable(animFileBuf, *slotNamePtr);
    } else {
        getSlotLabel(bowlerRaw, labelBuf, &labelA, &labelFlag);
        if (labelFlag != 0) {
            labelNamePtr = labelNamesSecondary[slot];
        } else {
            labelNamePtr = labelNamesPrimary[slot];
        }
        labelBuf[0] = 0x76;
        copyString(labelNamePtr, (s32)labelBuf, 2);
        reloadAnimTable(animFileBuf, labelNamePtr);
    }
}


