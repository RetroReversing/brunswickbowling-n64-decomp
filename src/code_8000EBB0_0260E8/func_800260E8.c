#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 x0;
    s32 color;
} HudRec;
typedef struct {
    char pad[0x20];
    s32 mode;
} MatchState;
typedef struct {
    char name[0x5C];
} PlayerName;

void drawDialogScreen(HudRec *, s32);
void drawHudRec(HudRec *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void loadTableEntryFields(MatchState *, s32, s16 *, s16 *, s16 *, s16 *, s16 *, s16 *);
void drawTextLine(void *, s32, s32, s16, s16, void *);
void sprintfToBuffer(char *, const char *, ...);
extern HudRec hudRec;
extern MatchState matchStateBlock;
extern s32 D_8008B080;
extern const s16 pairingRowX[];
extern s16 pairingRowY[];
extern s16 roundLabelRow[];
extern u8 assignControllerText[];
extern u8 panelFont[];
extern char D_800760B8[];
extern PlayerName playerNames[];

static __inline__ int lt(int a, int b) { return a < b; }
/* Draws the round pairings screen: the dialog background, a row of player name pairs per table row, and the round labels, shifted when the match mode is 4. */ void func_800260E8(void) {
    char text[0x10];
    s16 fields[6];
    s32 xOffset;
    s32 firstRow;
    s32 roundIdx;
    s32 isMode4;
    s32 rowIdx;
    s16 x;
    s16 y;
    char *name;
    s32 roundNumber;

    drawDialogScreen(&hudRec, 0);
    isMode4 = D_8008B080 == 4;
    do { xOffset = isMode4 ? -0x68 : 0; } while (0);
    do { firstRow = isMode4 ? 3 : 0; } while (0);
    for (rowIdx = firstRow; lt(rowIdx, 6); rowIdx++) {
        x = pairingRowX[rowIdx];
        y = pairingRowY[rowIdx];
        drawHudRec(&hudRec, x + xOffset, y, 0, 0xBE, 0xB, 0x58, 0, 0x80, 1, 0);
        drawHudRec(&hudRec, x + xOffset, y + 0xC, 0, 0xBE, 0xB, 0x68, 0, 0, 1, 0);
        loadTableEntryFields(&matchStateBlock, rowIdx, &fields[0], &fields[1], &fields[2], &fields[3], &fields[4], &fields[5]);
        x = x + (s16)(xOffset + 4);
        name = playerNames[fields[2]].name;
        drawTextLine(assignControllerText, 0, 0, x, y + 1, name);
        name = playerNames[fields[3]].name;
        drawTextLine(assignControllerText, 0, 0, x, y + 0xD, name);
    }
    for (roundIdx = matchStateBlock.mode == 4; lt(roundIdx, 3); roundIdx++) {
        roundNumber = matchStateBlock.mode != 4;
        sprintfToBuffer(text, D_800760B8, roundNumber + roundIdx);
        drawTextLine(panelFont, 0, 1, pairingRowX[roundLabelRow[roundIdx]] + xOffset + 0x5F, 0x46, text);
    }
}

