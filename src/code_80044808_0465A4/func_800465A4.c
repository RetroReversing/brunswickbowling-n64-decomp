#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Candidate source: group aliases by their observed base object. */
extern char hudPanelSprite[];
extern char panelFont[];
s32 drawHudPanelFrame();
s32 queueRecordDraw();
s32 drawTextLine();

struct __screen_state {
    u8 pad0[0x10];
    s16 x;
    s16 y;
    u8 pad14[2];
    u16 width;
    u16 height;
};
struct __menu_state {
    u8 pad0[4];
    s32 index;
    u8 pad8[4];
    s32 *items;
};
extern struct __menu_state hudMenu;

/* Draws the HUD panel centred on anchor (x at +0x14, y at +0x16), then the selected menu item's label in it. */ void func_800465A4(void *anchor) {
    s32 selectedItem;
    s32 lines[2];
    int panelX;
    u16 anchorY;
    struct __screen_state *panel;

    drawHudPanelFrame();
    panel = (struct __screen_state *)hudPanelSprite;
    anchorY = *(u16 *)((s8 *)anchor + 0x16);
    panelX = (*(u16 *)((s8 *)anchor + 0x14)) + ((s32)(0x15E - panel->width) >> 1);
    panel->x = (s16)panelX;
    panel->y = anchorY + ((s32)(0x8A - panel->height) >> 1);
    queueRecordDraw((s32)panel);
    selectedItem = hudMenu.items[hudMenu.index];
    lines[0] = selectedItem;
    drawTextLine(panelFont, 7, 1, 0x140, 0x23, selectedItem);
}

