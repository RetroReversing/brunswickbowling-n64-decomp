#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void drawTextLine(void *, s32, s32, s32, s16, u8 *);
s32 measureTextWidth(void *, u8 *);
void pushObjectSlot(void *, s32);
void drawDialogScreen(void *, s32);
void sprintfToBuffer();
extern u8 D_80074878[], D_800748B0[], D_800748BC[], D_800748C8[], D_800748D4[], D_800748E0[], D_800748EC[], D_800748F4[], D_80074908[];
typedef struct { s16 delta; s16 index; s32 (*fn)(void *); } VEnt;
typedef struct { char pad0[0x8]; VEnt ent; } VTable;
typedef struct { VTable *vt; } Obj;
typedef struct { char pad0[0x14]; s32 m14; char pad18[0x1C]; Obj *m34; } Tempo;
typedef struct { char pad0[0x30]; u8 *m30; } Entry;
typedef struct { char pad0[0x14]; s32 m14; u32 m18; u32 m1C; char pad20[0x14]; Entry *m34; } Holder;
typedef struct { char pad0[0x14]; Holder *m14; char pad18[0x4]; Holder *m1C; char pad20[0x10]; s32 m30; char pad34[0x8]; s32 m3C; } Menu;
typedef struct { char pad0[0x30]; u8 *m30; } Named;
extern Tempo *tempoCurrentEvent;
extern s32 D_80083200;
extern u8 D_800833B0[];
extern u8 blankTextImg[];
extern u8 assignControllerText[];
extern s32 hudSuppressFlag;
extern u8 D_8008E6D0;
extern u8 hudRec[];

/* Draws the help panel for the selected menu entry: its help lines (split on control bytes >= 0xE)
   at the top, then the bottom hint row (edit/toggle/cancel, or return-to-game/main-menu). */
void func_8001B978(Menu *menu) {
    u8 text[0x40];
    u8 name[0x40];
    void *entry;
    u8 *entryText;
    u8 *lineEnd;
    u8 *scan;
    s32 lineCount;
    s32 flag;
    s32 nameLen;
    s16 lineY;
    u8 savedByte;
    Named *named;
    Tempo *tempo;
    s32 busy;

    pushObjectSlot(hudRec, 5);
    drawDialogScreen(hudRec, 1);
    entryText = NULL;
    entry = menu->m1C;
    if (entry != NULL || (entry = menu->m14) != NULL) {
        entryText = ((Entry *) entry)->m30;
    }
    lineCount = 0;
    if (entryText != NULL) {
        flag = 1;
        for (scan = entryText; *scan != 0; scan++) {
            if (flag != 0) {
                if (*scan >= 0xE) {
                    lineCount++;
                    flag = 0;
                }
            } else if (*scan < 0xE) {
                flag = 1;
            }
        }
        lineY = ((lineCount - 1) >> 1) * 0xD + 0x1B;
        if (!(lineCount & 1)) {
            lineY = ((lineCount - 1) >> 1) * 0xD + 0x14;
        }
        for (;;) {
            if (lineCount != 0) {
                lineEnd = NULL;
                if (lineCount >= 2) {
                    lineEnd = entryText;
                    while (*lineEnd >= 0xE) {
                        lineEnd++;
                    }
                    savedByte = *lineEnd;
                    *lineEnd = 0;
                }
                drawTextLine(blankTextImg, 0, 1, 0x140, lineY, entryText);
                if (lineEnd != NULL) {
                    *lineEnd = savedByte;
                    while (*lineEnd < 0xE) {
                        lineEnd++;
                    }
                    entryText = lineEnd;
                }
                lineY += 0xD;
                lineCount--;
                continue;
            }
            break;
        }
    }
    named = NULL;
    if (menu->m1C != NULL) {
        sprintfToBuffer(text, D_800748B0);
        drawTextLine(assignControllerText, 0, 0, 0x2D, 0xD4, text);
        menu->m3C = measureTextWidth(assignControllerText, text);
        busy = 0;
        if (menu->m1C != NULL) {
            flag = 0;
            if (menu->m1C->m18 != 0) {
                flag = menu->m1C->m1C > 0;
            }
            if (flag != 0) {
                busy = 1;
            }
        }
        if (busy == 0) {
            Tempo *tempo = tempoCurrentEvent;
            if (tempo->m34->vt->ent.fn((char *) tempo->m34 + tempo->m34->vt->ent.delta) != 0) {
                sprintfToBuffer(text, D_800748BC, tempo->m14);
                drawTextLine(assignControllerText, 0, 1, 0x140, 0xD4, text);
            } else {
                sprintfToBuffer(text, D_800748C8, tempo->m14);
                drawTextLine(assignControllerText, 0, 1, 0x140, 0xD4, text);
            }
        }
        sprintfToBuffer(text, D_800748D4);
        drawTextLine(assignControllerText, 0, 2, 0x253, 0xD4, text);
        return;
    }
    tempo = tempoCurrentEvent;
    if (menu->m14 != NULL) {
        named = (Named *) menu->m14->m34;
    }
    if (named != NULL || menu->m30 != 0) {
        if (named != NULL) {
            u8 *title = named->m30;
            nameLen = 0;
            if (title != NULL) {
                for (; title[nameLen] != 0; nameLen++) {
                    if (title[nameLen] == 0xA) {
                        name[nameLen] = 0x20;
                    } else {
                        name[nameLen] = title[nameLen];
                    }
                }
                name[nameLen] = 0;
            } else {
                sprintfToBuffer(name, D_80074878);
            }
            if ((u8 *) named == D_800833B0) {
                sprintfToBuffer(name, D_800748E0);
            }
            sprintfToBuffer(text, D_800748EC, name);
        } else {
            sprintfToBuffer(text, D_800748F4);
        }
        if (D_80083200 != 0) {
            hudSuppressFlag = 1;
        }
        drawTextLine(assignControllerText, 0, 0, 0x2D, 0xD4, text);
        menu->m3C = measureTextWidth(assignControllerText, text);
    }
    if (tempo != NULL) {
        if (D_8008E6D0 == 0) {
            sprintfToBuffer(text, D_80074908, tempo->m14);
            drawTextLine(assignControllerText, 0, 2, 0x253, 0xD4, text);
        }
        D_8008E6D0 = 0;
    }
}

