#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    unsigned char pad_0[20];
    char *label;
    s16 x;
    u16 y;
    unsigned char pad_1C[12];
    s32 flagOverride;
    s32 savedHudFlag;
    unsigned char pad_30[4];
    char *valueObj;
    unsigned char pad_38[2];
    u16 valueOffset;
} TempoRow;

extern s32 hudSuppressFlag;
extern s32 tempoCurrentEvent;
extern char tempoSprite[];
extern char assignControllerText[];
extern char tempoLabelFormat[];

s32 queueRecordDraw(void *);
void setSpriteMode(void *, s32);
s32 drawTextLine(void *, s32, s32, s32, s32, void *);
void sprintfToBuffer(char *, const char *, ...);

/* Draws one row of the tempo event list: applies the row's HUD flag override, moves the
   selection sprite onto the current row, then draws the label and its value text. */
void func_80013CD8(TempoRow *row) {
    char label[0x80];
    s32 *valueText;
    s32 textX;
    s32 style;
    char *valueObj;
    char *vtbl;
    char *sprite;

    textX = row->x;
    if (row->flagOverride != -1) {
        row->savedHudFlag = hudSuppressFlag;
        hudSuppressFlag = row->flagOverride;
        setSpriteMode(tempoSprite, row->flagOverride);
    }
    if (tempoCurrentEvent == (s32)row) {
        sprite = tempoSprite;
        *(u16 *)(sprite + 0x10) = row->x;
        *(s16 *)(sprite + 0x12) = row->y + 2;
        queueRecordDraw(tempoSprite);
    }
    textX += 0x10;
    sprintfToBuffer(label, tempoLabelFormat, row->label);
    style = (tempoCurrentEvent == (s32)row) ? 2 : 7;
    drawTextLine(assignControllerText, style, 0, (s16)textX, (s16)row->y, label);
    valueObj = row->valueObj;
    vtbl = *(char **)valueObj;
    ((void (*)(void *, s32 **))(*(void **)(vtbl + 0x14)))(valueObj + *(s16 *)(vtbl + 0x10), &valueText);
    style = (tempoCurrentEvent == (s32)row) ? 2 : 5;
    drawTextLine(assignControllerText, style, 2, (s16)(row->x + row->valueOffset), (s16)row->y, valueText);
    if (row->flagOverride != -1) {
        hudSuppressFlag = row->savedHudFlag;
    }
}

