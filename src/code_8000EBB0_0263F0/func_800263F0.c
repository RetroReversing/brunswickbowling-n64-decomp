#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 x0; char *title; char *subtitle; char *label; s32 x10; u8 x14; u8 kind; char pad16[6]; } PointsConfig;
typedef struct { s32 x0; s32 index; s32 x8; s32 xC; } ModeSlot;
typedef struct { char pad0[0x18]; s32 active; char pad1C[8]; ModeSlot current; ModeSlot pending; } ModeState;
typedef struct { s32 active; char pad4[0xC0]; PointsConfig *config; } PinRecords;
typedef struct { char pad0[0x10]; s16 x; s16 y; } DrawRec;
typedef struct { char name[0x5C]; } PlayerName;
extern PointsConfig pointsConfigTable[];
extern char *D_8008B22C[];
extern char *D_8008B268[];
extern ModeState matchModeState;
extern DrawRec D_8008C250;
extern DrawRec D_8008C2D0;
extern char panelFont[];
extern char blankTextImg[];
extern char hudRec[];
extern PinRecords playerPinRecords;
extern const char D_800760C4[], D_800760D8[], D_80076108[], D_8007611C[], D_80076148[], D_80076160[];
extern const char D_80076178[], D_8007617C[], D_80076180[], D_80076188[], D_80076190[], D_8007619C[];
extern const char D_800761A4[], D_800761C8[];
extern PlayerName playerNames[];
extern s32 D_8007D704;
extern s32 playerRecCount;
extern s32 tallyDisabled;
extern char *D_800898EC;
extern char *D_800898F0;
extern char *D_800898F4;

void drawDialogScreen(void *, s32);
void queueRecordDraw(void *);
void drawTextLine(void *, s32, s32, s32, s32, const char *);
void sprintfToBuffer(char *, const char *, ...);
char *strcpy(char *, const char *);

static __inline__ s32 slotIndex(ModeSlot *slot) { return slot->index; }
static __inline__ s32 pendingIndex(ModeState *mode) { return slotIndex(&mode->pending); }
static __inline__ s32 pinsActive(PinRecords *pins) { return pins->active; }
static __inline__ PointsConfig *pinsConfig(PinRecords *pins) { return pins->config; }

/* Draws the welcome panel shown before a game: the current match mode and points table when one is active, otherwise the pending mode and the names of the bowlers taking part. */ void func_800263F0(void) {
    char text[0x80];
    ModeState *state;
    PointsConfig *config;
    char *title;
    s32 index;

    drawDialogScreen(hudRec, 0);
    state = &matchModeState;
    if (state->active != 0) {
        ModeSlot *slot;
        D_8008C250.x = 0x100;
        D_8008C250.y = 0x38;
        slot = &state->current;
        index = slot->index;
        queueRecordDraw(&D_8008C250);
        sprintfToBuffer(text, D_800760C4, pointsConfigTable[slot->index].label);
        drawTextLine(blankTextImg, 0, 1, 0x140, 0x7D, text);
        config = &pointsConfigTable[index];
        drawTextLine(blankTextImg, 0, 1, 0x140, 0x8C, config->title);
        if (config->subtitle != NULL) {
            drawTextLine(blankTextImg, 0, 1, 0x140, 0x9B, config->subtitle);
        }
        sprintfToBuffer(text, D_800760D8);
        drawTextLine(panelFont, 5, 1, 0x140, 0xB1, text);
        sprintfToBuffer(text, D_80076108, D_8008B22C[config->kind]);
        drawTextLine(panelFont, 5, 1, 0x140, 0xBD, text);
    } else if (playerPinRecords.active != 0) {
        do {
        D_8008C2D0.x = 0x100;
        D_8008C2D0.y = 0x38;
        } while (0);
        queueRecordDraw(&D_8008C2D0);
        sprintfToBuffer(text, D_800760C4, playerPinRecords.config->label);
        if (playerPinRecords.config->subtitle != NULL) {
            drawTextLine(blankTextImg, 0, 1, 0x140, 0x7D, text);
            drawTextLine(blankTextImg, 0, 1, 0x140, 0x8C, playerPinRecords.config->title);
            drawTextLine(blankTextImg, 0, 1, 0x140, 0x9B, playerPinRecords.config->subtitle);
        } else {
            drawTextLine(blankTextImg, 0, 1, 0x140, 0x84, text);
            drawTextLine(blankTextImg, 0, 1, 0x140, 0x93, playerPinRecords.config->title);
        }
        sprintfToBuffer(text, D_8007611C, playerRecCount == 1 ? 4 : playerRecCount);
        drawTextLine(panelFont, 5, 1, 0x140, 0xB1, text);
        sprintfToBuffer(text, D_80076108, D_8008B22C[playerPinRecords.config->kind]);
        drawTextLine(panelFont, 5, 1, 0x140, 0xBD, text);
    } else {
        if (tallyDisabled != 0) {
            title = D_800898F4;
        } else if (D_8007D704 != 0) {
            title = D_800898EC;
        } else {
            title = D_800898F0;
        }
        strcpy(text, title);
        drawTextLine(blankTextImg, 0, 1, 0x140, 0x46, text);
        sprintfToBuffer(text, D_80076148, D_8008B22C[pendingIndex(&matchModeState)]);
        drawTextLine(panelFont, 7, 1, 0x140, 0x68, text);
        sprintfToBuffer(text, D_80076160, D_8008B268[pendingIndex(&matchModeState)]);
        drawTextLine(panelFont, 7, 1, 0x140, 0x74, text);
        switch (playerRecCount) {
        case 1:
            sprintfToBuffer(text, D_80076178, playerNames[0].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x92, text);
            break;
        case 2:
            sprintfToBuffer(text, D_80076178, playerNames[0].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x84, text);
            sprintfToBuffer(text, D_8007617C);
            drawTextLine(panelFont, 5, 1, 0x140, 0x94, text);
            sprintfToBuffer(text, D_80076178, playerNames[1].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0xA0, text);
            break;
        case 3:
            sprintfToBuffer(text, D_80076180, playerNames[0].name, playerNames[1].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x84, text);
            sprintfToBuffer(text, D_8007617C);
            drawTextLine(panelFont, 5, 1, 0x140, 0x94, text);
            sprintfToBuffer(text, D_80076178, playerNames[2].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0xA0, text);
            break;
        case 4:
            sprintfToBuffer(text, D_80076188, playerNames[0].name, playerNames[1].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x84, text);
            sprintfToBuffer(text, D_80076190, playerNames[2].name, playerNames[3].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x92, text);
            break;
        case 5:
            sprintfToBuffer(text, D_80076188, playerNames[0].name, playerNames[1].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x84, text);
            sprintfToBuffer(text, D_80076188, playerNames[2].name, playerNames[3].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x92, text);
            sprintfToBuffer(text, D_8007619C, playerNames[4].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0xA1, text);
            break;
        case 6:
            sprintfToBuffer(text, D_80076188, playerNames[0].name, playerNames[1].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x84, text);
            sprintfToBuffer(text, D_80076188, playerNames[2].name, playerNames[3].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0x92, text);
            sprintfToBuffer(text, D_80076190, playerNames[4].name, playerNames[5].name);
            drawTextLine(blankTextImg, 5, 1, 0x140, 0xA1, text);
            break;
        }
        if (tallyDisabled != 0) {
            sprintfToBuffer(text, D_800761A4);
        } else {
            sprintfToBuffer(text, D_800761C8);
        }
        drawTextLine(panelFont, 7, 1, 0x140, 0xB2, text);
    }
}

