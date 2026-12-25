#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x10];
    s16 x;
    s16 y;
} TextSlot;

typedef struct {
    char pad0[4];
    s32 m4;
} HudRec;

typedef struct {
    char pad0[0x78];
    char *title;
    char pad7C[4];
    s32 x;
    s32 y;
    char pad88[3];
    u8 r;
    char pad8C[3];
    u8 g;
    char pad90[3];
    u8 b;
    s32 offsetX;
    s32 width;
    s32 m9C;
    s32 mA0;
    s32 mA4;
    s32 mA8;
} Screen;

void drawCenteredBox(s32, s32, s32, s32);
void queueRecordDraw(void *);
void drawTextLine(void *, u32, s32, s32, s32, char *);
void drawHudRec();
void sprintfToBuffer(char *, const char *, ...);
extern char D_800790C4[];
extern char D_800790DC[];
extern s32 D_80082FB4;
extern s32 panelFont[];
extern s32 assignControllerText[];
extern s32 hudSuppressFlag;
extern TextSlot D_8008E860;
extern TextSlot D_8008E8A0;
extern TextSlot D_8008E8E0;
extern TextSlot D_8008E920;
extern TextSlot D_8008E960;
extern s32 pakDotFrame;
extern char *bitEntryTable[];
extern s32 D_8008EBC0;
extern HudRec hudRec;

static inline void drawAt(TextSlot *slot, s16 x, s16 y) {
    slot->x = x;
    slot->y = y;
    queueRecordDraw(slot);
}

/* Draws the controller pak prompt panel and its arrows and animated dots, then advances the dot frame. */ s32 func_8003F358(Screen *panel, s32 panelMode) {
    char countText[0x40];
    TextSlot *leftSlot;
    TextSlot *rightSlot;
    s32 savedHudM4;

    switch (panelMode) {
    case 0:
        leftSlot = &D_8008E8A0;
        rightSlot = &D_8008E860;
        if (panel->mA0 == 0) {
            return 0;
        }
        break;
    case 1:
        leftSlot = &D_8008E860;
        rightSlot = &D_8008E8A0;
        if (panel->mA0 == 0) {
            return 0;
        }
        break;
    case 2:
        leftSlot = &D_8008E8E0;
        rightSlot = &D_8008E860;
        if (panel->m9C == 0) {
            return 0;
        }
        break;
    case 3:
        leftSlot = &D_8008E960;
        rightSlot = &D_8008E860;
        if (panel->m9C == 0) {
            return 0;
        }
        break;
    }

    if (panel->mA4 != 0) {
        panel->width = D_80082FB4 + 2;
        if (panel->width < 0x5C) {
            panel->width = 0x5C;
        }
    } else {
        panel->width = 0x5C;
        if (panel->mA8 != 0) {
            if (panelMode == 1) {
                savedHudM4 = hudRec.m4;
                hudRec.m4 = 0;
                drawCenteredBox(0x140, 0x50, 0, 0);
                hudSuppressFlag = 0;
                hudRec.m4 = savedHudM4;
                panel->y = 0x6B;
                if (panel->title != 0) {
                    drawTextLine(panelFont, 0, 1, 0x140, 0x58, panel->title);
                }
                drawTextLine(assignControllerText, 7, 1, 0x140, 0x83, D_800790C4);
                sprintfToBuffer(countText, D_800790DC, bitEntryTable[D_8008EBC0]);
                drawTextLine(assignControllerText, 7, 1, 0x140, 0x8D, countText);
                hudRec.m4 = savedHudM4;
            } else {
                drawCenteredBox(0x12C, 0x3C, 0, 0);
                panel->y = 0x78;
                hudSuppressFlag = 0;
                if (panel->title != 0) {
                    drawTextLine(panelFont, 0, 1, 0x140, 0x64, panel->title);
                }
            }
        }
    }

    drawHudRec(&hudRec, panel->x + panel->offsetX, panel->y, 0, panel->width + 0x1E, 0x15,
               panel->r, panel->g, panel->b, 0, 0);
    drawAt(leftSlot, panel->x, panel->y + 3);
    drawAt(rightSlot, panel->x + 0x4C, panel->y + 3);
    if (pakDotFrame > 10) {
        drawAt(&D_8008E920, panel->x + 0x24, panel->y + 7);
        if (pakDotFrame > 20) {
            drawAt(&D_8008E920, panel->x + 0x30, panel->y + 7);
            if (pakDotFrame > 30) {
                drawAt(&D_8008E920, panel->x + 0x3C, panel->y + 7);
            }
        }
    }
    pakDotFrame++;
    if (pakDotFrame > 40) {
        pakDotFrame = 0;
    }
    return 1;
}

