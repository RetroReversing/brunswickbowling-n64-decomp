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
extern char pauseMenuTitle[];
extern char *D_80089868[];
extern char panelFont[];
extern char blankTextImg[];

/* Draws the pause menu: a centred box, the title, then each item of the list with the selected item in the highlight colour. */
void func_80024CD0(ListMenu *menu) {
    s16 i;
    s16 lineY;
    s32 textColor;

    lineY = menu->textY + 0x16;
    drawCenteredBox(0x12C, menu->boxY, 2, 0);
    drawTextLine(blankTextImg, 0, 1, 0x140, (s16) (menu->textY + 4), pauseMenuTitle);
    i = 0;
    while (1) {
        if (i >= menu->count) {
            break;
        }
        textColor = (i == menu->selected) ? 5 : 0;
        lineY += 0xE;
        drawTextLine(panelFont, textColor, 1, 0x140, lineY, D_80089868[menu->items[i]]);
        i++;
    }
}
