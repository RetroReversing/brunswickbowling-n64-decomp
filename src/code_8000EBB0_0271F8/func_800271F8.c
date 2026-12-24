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

extern s32 func_80016C70(void *);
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
extern TextEntry blankEntry;
extern s32 hudRec;

void func_800271F8(void) {
    s32 i;
    s32 y;
    Entry18 *name;
    PinRecords *rec;
    s32 frame;

    i = 0;
    y = 0x6E - ((playerCount - 1) * 8);
    while (1) {
        if (i >= playerCount) {
            break;
        }
        if (matchState.done != 0) {
            drawScoreSheet(0, y, 0x25C, 0x28, 0, 1, i, 0, i == 0);
        } else if ((rec = &playerPinRecords)->active != 0) {
            frame = rec->frame;
            if (frame >= 0xD) {
                frame = 0xC;
            }
            name = rec->names + i;
            drawScoreSheet(0, y, 0x108, 0x28, 0xA, frame < 0xA ? 1 : frame - 8, i, name, i == 0);
        } else {
            drawScoreSheet(0, y, 0x108, 0x28, 0xA, 1, i, 0, i == 0);
        }
        if (i == 0) {
            y += 0x1E;
        } else {
            y += 0x14;
        }
        i++;
    }
    i = 0;
    if (func_80016C70(&blinkListHead) != 0) {
        i = playerValuesMatch(&blinkListHead) != 0;
    }
    if (i != 0) {
        drawHudRec(&hudRec, 0x122 - (measureTextWidth(&blankEntry, &D_800762EC) >> 1), 0xA3, 0,
                   measureTextWidth(&blankEntry, &D_800762EC) + 0x3C, blankEntry.height + 0x14, 0x20, 0x20, 0x40, 2, 0);
        drawTextLine(&blankEntry, 0, 1, 0x140, 0xAD, &D_800762EC);
    }
    showRoundTitle();
}

