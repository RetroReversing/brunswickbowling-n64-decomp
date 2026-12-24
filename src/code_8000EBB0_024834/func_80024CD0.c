#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad0[0x14];
    s16 count;
    s16 items[10];
    s16 selected;
    s16 boxY;
    u16 textY;
} ListMenu;

void drawCenteredBox(s32 width, s32 y, s32 arg2, s32 arg3);
void drawTextLine();
extern char D_80075FE0[];
extern char *D_80089868[];
extern char D_8008CEB0[];
extern char blankEntry[];

void func_80024CD0(ListMenu *menu) {
    s16 i;
    s16 y;
    s32 color;

    y = menu->textY + 0x16;
    drawCenteredBox(0x12C, menu->boxY, 2, 0);
    drawTextLine(blankEntry, 0, 1, 0x140, (s16) (menu->textY + 4), D_80075FE0);
    i = 0;
    while (1) {
        if (i >= menu->count) {
            break;
        }
        color = (i == menu->selected) ? 5 : 0;
        y += 0xE;
        drawTextLine(D_8008CEB0, color, 1, 0x140, y, D_80089868[menu->items[i]]);
        i++;
    }
}

