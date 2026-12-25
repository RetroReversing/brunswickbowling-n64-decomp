#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void queueRecordDraw(void *);
void setSpriteMode(void *, s32);
s32 drawTextLine(void *, s32, s32, s16, s16, s32);
extern s32 tempoCurrentEvent;
extern s32 panelFont;
extern s32 hudSuppressFlag;
typedef struct {
    char pad0[0x14];
    s32 m14;
    u16 m18;
    u16 m1A;
    char pad1C[0x4];
    s32 m20;
    char pad24[0x1C];
    s32 m40;
    s32 m44;
} Rec;
typedef struct {
    char pad0[0x10];
    u16 m10;
    u16 m12;
} Spr;
extern Spr D_8008BD10, D_8008BD50, tempoSprite;

/* Draws one tempo event row: applies the row's HUD flag override, draws the selection sprite on the current row, then its label; a nonzero row flag dims the text. */ void func_800139FC(Rec *row) {
    s32 isCurrent;
    s32 textStyle;
    s32 x, y;

    isCurrent = tempoCurrentEvent == (s32) row;
    textStyle = isCurrent * 2;
    if (row->m20 != 0) {
        textStyle = 9;
    }
    if (row->m40 != -1) {
        row->m44 = hudSuppressFlag;
        hudSuppressFlag = row->m40;
        setSpriteMode(&D_8008BD10, row->m40);
        setSpriteMode(&tempoSprite, row->m40);
        setSpriteMode(&D_8008BD50, row->m40);
    }
    if (isCurrent != 0) {
        x = row->m18; y = row->m1A;
        D_8008BD10.m10 = x; D_8008BD10.m12 = y;
        queueRecordDraw(&D_8008BD10);
        x = row->m18 + 0xA; y = row->m1A + 4;
        tempoSprite.m10 = x; tempoSprite.m12 = y;
        queueRecordDraw(&tempoSprite);
    } else {
        x = row->m18; y = row->m1A;
        D_8008BD50.m10 = x; D_8008BD50.m12 = y;
        queueRecordDraw(&D_8008BD50);
    }
    drawTextLine(&panelFont, textStyle, 0, row->m18 + 0x1E, row->m1A + 1, row->m14);
    if (row->m40 != -1) {
        hudSuppressFlag = row->m44;
    }
}

