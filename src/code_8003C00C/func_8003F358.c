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
extern s32 D_8008CEB0[];
extern s32 assignControllerText[];
extern s32 hudSuppressFlag;
extern TextSlot D_8008E860;
extern TextSlot D_8008E8A0;
extern TextSlot D_8008E8E0;
extern TextSlot D_8008E920;
extern TextSlot D_8008E960;
extern s32 D_8008E9A4;
extern char *bitEntryTable[];
extern s32 D_8008EBC0;
extern HudRec hudRec;

static inline void drawAt(TextSlot *slot, s16 x, s16 y) {
    slot->x = x;
    slot->y = y;
    queueRecordDraw(slot);
}

s32 func_8003F358(Screen *screen, s32 mode) {
    char text[0x40];
    TextSlot *left;
    TextSlot *right;
    s32 saved;

    switch (mode) {
    case 0:
        left = &D_8008E8A0;
        right = &D_8008E860;
        if (screen->mA0 == 0) {
            return 0;
        }
        break;
    case 1:
        left = &D_8008E860;
        right = &D_8008E8A0;
        if (screen->mA0 == 0) {
            return 0;
        }
        break;
    case 2:
        left = &D_8008E8E0;
        right = &D_8008E860;
        if (screen->m9C == 0) {
            return 0;
        }
        break;
    case 3:
        left = &D_8008E960;
        right = &D_8008E860;
        if (screen->m9C == 0) {
            return 0;
        }
        break;
    }

    if (screen->mA4 != 0) {
        screen->width = D_80082FB4 + 2;
        if (screen->width < 0x5C) {
            screen->width = 0x5C;
        }
    } else {
        screen->width = 0x5C;
        if (screen->mA8 != 0) {
            if (mode == 1) {
                saved = hudRec.m4;
                hudRec.m4 = 0;
                drawCenteredBox(0x140, 0x50, 0, 0);
                hudSuppressFlag = 0;
                hudRec.m4 = saved;
                screen->y = 0x6B;
                if (screen->title != 0) {
                    drawTextLine(D_8008CEB0, 0, 1, 0x140, 0x58, screen->title);
                }
                drawTextLine(assignControllerText, 7, 1, 0x140, 0x83, D_800790C4);
                sprintfToBuffer(text, D_800790DC, bitEntryTable[D_8008EBC0]);
                drawTextLine(assignControllerText, 7, 1, 0x140, 0x8D, text);
                hudRec.m4 = saved;
            } else {
                drawCenteredBox(0x12C, 0x3C, 0, 0);
                screen->y = 0x78;
                hudSuppressFlag = 0;
                if (screen->title != 0) {
                    drawTextLine(D_8008CEB0, 0, 1, 0x140, 0x64, screen->title);
                }
            }
        }
    }

    drawHudRec(&hudRec, screen->x + screen->offsetX, screen->y, 0, screen->width + 0x1E, 0x15,
               screen->r, screen->g, screen->b, 0, 0);
    drawAt(left, screen->x, screen->y + 3);
    drawAt(right, screen->x + 0x4C, screen->y + 3);
    if (D_8008E9A4 > 10) {
        drawAt(&D_8008E920, screen->x + 0x24, screen->y + 7);
        if (D_8008E9A4 > 20) {
            drawAt(&D_8008E920, screen->x + 0x30, screen->y + 7);
            if (D_8008E9A4 > 30) {
                drawAt(&D_8008E920, screen->x + 0x3C, screen->y + 7);
            }
        }
    }
    D_8008E9A4++;
    if (D_8008E9A4 > 40) {
        D_8008E9A4 = 0;
    }
    return 1;
}

