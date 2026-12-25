#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s16 delta;
    s16 index;
    s32 (*fn)();
} VSlot;
typedef struct {
    VSlot slot[9];
} VTable;
typedef struct {
    VTable *vt;
    u8 pad4[0xD2];
    u8 name[0x36];
    s32 pins;
    s32 money;
} Scores;
typedef struct {
    char name[0x44];
    Scores *scores;
} Player;
typedef struct {
    s32 m0;
    s32 m4;
} HudRec;
typedef struct {
    s32 active;
    s32 unk4[10];
    s32 frame;
} PinRecords;
typedef struct {
    s16 v[0xC];
} RackStats;

void sprintfToBuffer();
void drawTextLine();
void drawHudRec();
void formatDollarAmount();
void drawFrameMarks();
void buildRackStatsText();
s32 measureTextWidth();

extern HudRec hudRec;
extern s32 hudSuppressFlag;
extern PinRecords playerPinRecords;
extern Player *playerEntries[];
extern s32 playerCount;
extern s32 tallyDisabled;
extern RackStats playerFrameRecords[];
extern char panelFont[];
extern char assignControllerText[];
extern char strFmtInt[];
extern char D_80076098[], D_800760A4[], D_800760AC[], D_800760B0[];

/* Draws one player's row on the scoreboard: frame boxes with pin counts and totals, the name, the rack stats or running score, and the optional header with round numbers. */ void func_800256F0(s32 x, s32 y, s32 width, s32 nameX, s32 count, s32 first, s32 player, char *text, s32 header) {
    char buf[0x10];
    char *strikeText;
    char *spareText;
    s32 savedSuppressFlag;
    s32 savedHudMode;
    s32 i;
    s32 frame;
    s32 shownPins;
    s32 suffix;
    s32 cursorX;
    PinRecords *rec;
    s32 pinCount;
    s32 barRightX;
    s32 textRightX;
    s32 showTally;
    s32 frameNumber;
    s32 textColor;
    s32 textX;
    Scores *scores;
    char *name;
    Player *who;

    savedSuppressFlag = hudSuppressFlag;
    savedHudMode = hudRec.m4;
    hudSuppressFlag = 3;
    hudRec.m4 = 3;
    if (header != 0) {
        y += 0xA;
    }
    if (playerPinRecords.active != 0) {
        width -= 0x64;
    }
    drawHudRec(&hudRec, x, y + 2, 0, width, 9, 0x58, 0, 0x80, 2, 0);
    drawHudRec(&hudRec, x, y + 0xB, 0, width, 9, 0x68, 0, 0, 2, 0);
    cursorX = x + width;
    i = first;
    while (1) {
        if (i >= first + count) {
            break;
        }
        drawHudRec(&hudRec, cursorX, y + 2, 0, 2, 0x12, 8, 8, 8, 0, 0);
        if ((first + i) & 1) {
            drawHudRec(&hudRec, cursorX + 2, y + 2, 0, 0x1E, 8, 0x58, 0, 0x80, 2, 0);
            drawHudRec(&hudRec, cursorX + 2, y + 0xB, 0, 0x1E, 9, 0xB0, 0x38, 0x38, 2, 0);
        } else {
            drawHudRec(&hudRec, cursorX + 2, y + 2, 0, 0x1E, 8, 0x98, 0x50, 0xC0, 2, 0);
            drawHudRec(&hudRec, cursorX + 2, y + 0xB, 0, 0x1E, 9, 0x68, 0, 0, 2, 0);
        }
        {
        Scores *obj = playerEntries[player]->scores;
        drawFrameMarks(obj->vt->slot[8].fn((u8 *) obj + obj->vt->slot[8].delta, i - 1), cursorX + 0x12, y + 1, y + 0xB);
        }
        cursorX += 0x20;
        i++;
    }
    if (count != 0) {
        s32 left;
        barRightX = cursorX - 2;
        left = x + width;
        drawHudRec(&hudRec, left + 2, y + 0xA, 0, barRightX - left, 1, 8, 8, 8, 0, 0);
    }
    if (playerPinRecords.active != 0) {
        drawHudRec(&hudRec, cursorX, y + 2, 0, 0x64, 9, 0x58, 0, 0x80, 2, 0);
        drawHudRec(&hudRec, cursorX, y + 0xB, 0, 0x64, 9, 0x68, 0, 0, 2, 0);
        drawHudRec(&hudRec, cursorX, y + 2, 0, 2, 0x12, 8, 8, 8, 0, 0);
        cursorX += 0x64;
    }
    drawHudRec(&hudRec, x, y, 0, cursorX - x, 2, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, x, y + 0x14, 0, cursorX - x, 2, 8, 8, 8, 0, 0);
    drawHudRec(&hudRec, cursorX, y, 0, 4, 0x16, 8, 8, 8, 0, 0);
    who = playerEntries[player];
    drawTextLine(assignControllerText, 0, 0, (s16) (x + nameX), (s16) (y + 1), who);
    textRightX = cursorX;
    showTally = tallyDisabled == 0 && playerPinRecords.active == 0;
    if (showTally) {
        Scores *card = playerEntries[player]->scores;
        if (card->vt->slot[7].fn((u8 *) card + card->vt->slot[7].delta) >= 3 && playerCount >= 2) {
            name = (char *) playerEntries[player]->scores->name;
            if (text != NULL || *name == 0x20) {
                drawTextLine(assignControllerText, 5, 2, (s16) (x + width - 0xA), (s16) (y + 1), name);
            }
        }
    }
    if (tallyDisabled != 0) {
        buildRackStatsText(&playerFrameRecords[player], &text, &strikeText, &spareText);
        drawTextLine(assignControllerText, 5, 0, 0x172, (s16) (y + 1), strikeText);
        drawTextLine(assignControllerText, 5, 0, 0x172, (s16) (y + 0xA), spareText);
    }
    if (text != NULL) {
        if (width >= measureTextWidth(assignControllerText, text) + nameX) {
            drawTextLine(assignControllerText, 5, 0, (s16) (x + nameX), (s16) (y + 0xA), text);
        }
    }
    if (playerPinRecords.active != 0) {
        scores = playerEntries[player]->scores;
        textX = scores->money;
        formatDollarAmount(textX, buf);
        drawTextLine(assignControllerText, 6, 2, (s16) (textRightX - 5), (s16) (y + 1), buf);
        pinCount = scores->pins;
        shownPins = pinCount;
        suffix = 0;
        if (pinCount != 1) {
            suffix = 's';
        }
        sprintfToBuffer(buf, D_80076098, shownPins, suffix);
        drawTextLine(assignControllerText, 6, 2, (s16) (textRightX - 5), (s16) (y + 0xB), buf);
    }
    if (header != 0) {
        y -= 0xA;
        cursorX += 2;
        drawHudRec(&hudRec, x, y, 0, cursorX - x + 2, 1, 0x80, 0x90, 0x92, 0, 0);
        drawHudRec(&hudRec, x, y + 1, 0, cursorX - x, 8, 0x58, 0x60, 0x60, 0, 0);
        drawHudRec(&hudRec, x, y + 9, 0, cursorX - x + 2, 1, 0x30, 0x38, 0x30, 0, 0);
        drawHudRec(&hudRec, cursorX, y + 1, 0, 2, 8, 0x30, 0x38, 0x30, 0, 0);
        if (tallyDisabled != 0) {
            drawTextLine(assignControllerText, 0, 0, 0x172, (s16) y, D_800760A4);
        } else {
            textX = x + width + 0x10;
            frame = 0;
            while (1) {
                if (frame >= count) {
                    break;
                }
                frameNumber = first + frame;
                sprintfToBuffer(buf, strFmtInt, frameNumber);
                textColor = 0;
                rec = &playerPinRecords;
                if (rec->active != 0) {
                    textColor = 7;
                    if (rec->frame + 1 == frameNumber) {
                        textColor = 5;
                    }
                    if (frameNumber >= 0xD) {
                        textColor = 5;
                        sprintfToBuffer(buf, D_800760AC);
                    }
                }
                drawTextLine(panelFont, textColor, 1, (s16) textX, (s16) (y - 2), buf);
                textX += 0x20;
                frame++;
            }
            if (playerPinRecords.active != 0) {
                textX += 0x22;
                drawTextLine(assignControllerText, 0, 1, (s16) textX, (s16) y, D_800760B0);
            }
        }
    }
    hudRec.m4 = savedHudMode;
    hudSuppressFlag = savedSuppressFlag;
}

