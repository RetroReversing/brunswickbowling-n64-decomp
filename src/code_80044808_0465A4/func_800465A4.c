#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* Candidate source: group aliases by their observed base object. */
extern char controlSetSprite[];
extern char D_8008CEB0[];
s32 func_80024124();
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
extern struct __menu_state D_80089238;

void func_800465A4(void *arg0) {
    s32 item;
    s32 lines[2];
    int temp;
    u16 y_input;
    struct __screen_state *screen;

    func_80024124();
    screen = (struct __screen_state *)controlSetSprite;
    y_input = *(u16 *)((s8 *)arg0 + 0x16);
    temp = (*(u16 *)((s8 *)arg0 + 0x14)) + ((s32)(0x15E - screen->width) >> 1);
    screen->x = (s16)temp;
    screen->y = y_input + ((s32)(0x8A - screen->height) >> 1);
    queueRecordDraw((s32)screen);
    item = D_80089238.items[D_80089238.index];
    lines[0] = item;
    drawTextLine(D_8008CEB0, 7, 1, 0x140, 0x23, item);
}

