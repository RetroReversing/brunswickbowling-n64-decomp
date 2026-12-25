#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 b[0x18]; } Entry18;
typedef struct {
    s32 active;
    s32 unk4[10];
    s32 frame;
    s32 unk30;
    Entry18 names[1];
} PinRecords;
typedef struct { s32 unk0[5]; s32 done; } MatchState;
typedef struct { s32 unk0; s32 unk4; s32 height; } TextEntry;

extern s32 allPlayersReady(void *);
extern s32 playerValuesMatch(void *);
extern void showRoundTitle();
extern void drawScoreSheet();
extern void drawTextLine(TextEntry *, s32, s32, s32, s32, void *);
extern s32 measureTextWidth(TextEntry *, void *);
extern void drawHudRec();
extern s32 D_800762EC;
extern s32 playerCount;
extern s32 blinkListHead;
extern MatchState matchState;
extern PinRecords playerPinRecords;
extern TextEntry blankTextImg;
extern s32 hudRec;

/* Draws the scoreboard: one score sheet per player, stacked down from the top (the first sheet is
   taller). Each sheet shows the finished totals, the live pin records, or a blank card. Then it
   draws the tie-breaker banner when one is pending, and the round title. */
void func_800271F8(void) {
    s32 player;
    s32 rowY;
    Entry18 *playerName;
    PinRecords *pinRecs;
    s32 frameNum;

    player = 0;
    rowY = 0x6E - ((playerCount - 1) * 8);
    while (1) {
        if (player >= playerCount) {
            break;
        }
        if (matchState.done != 0) {
            drawScoreSheet(0, rowY, 0x25C, 0x28, 0, 1, player, 0, player == 0);
        } else if ((pinRecs = &playerPinRecords)->active != 0) {
            frameNum = pinRecs->frame;
            if (frameNum >= 0xD) {
                frameNum = 0xC;
            }
            playerName = pinRecs->names + player;
            drawScoreSheet(0, rowY, 0x108, 0x28, 0xA, frameNum < 0xA ? 1 : frameNum - 8, player, playerName, player == 0);
        } else {
            drawScoreSheet(0, rowY, 0x108, 0x28, 0xA, 1, player, 0, player == 0);
        }
        if (player == 0) {
            rowY += 0x1E;
        } else {
            rowY += 0x14;
        }
        player++;
    }
    player = 0;
    if (allPlayersReady(&blinkListHead) != 0) {
        player = playerValuesMatch(&blinkListHead) != 0;
    }
    if (player != 0) {
        drawHudRec(&hudRec, 0x122 - (measureTextWidth(&blankTextImg, &D_800762EC) >> 1), 0xA3, 0,
                   measureTextWidth(&blankTextImg, &D_800762EC) + 0x3C, blankTextImg.height + 0x14, 0x20, 0x20, 0x40, 2, 0);
        drawTextLine(&blankTextImg, 0, 1, 0x140, 0xAD, &D_800762EC);
    }
    showRoundTitle();
}

