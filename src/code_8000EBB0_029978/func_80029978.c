#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 field0;
    s32 kind;
    u8 *img;
    s32 attr;
} TextRow;

typedef struct {
    s16 x;
    s16 y;
    s16 w;
    s16 h;
    u8 r;
    u8 g;
    u8 b;
    u8 pad;
    TextRow *rows;
    s32 count;
    u16 top;
} TextBox;

void drawTextLine(u8 *, s32, s32, s16, s16, s32);
void drawHudRecColored(void *, s16, s16, s16, s32, s32, s32, s32, s32);
extern u8 blankEntry[];
extern u8 hudRec[];

/* The row at byte offset `off`; an index of its own is rotated into a different loop. */
#define ROW ((TextRow *)(off + (s32)box->rows))

void func_80029978(TextBox *box) {
    s32 i;
    s32 off;
    s16 x;
    s16 y;
    u8 *blank;
    s32 h;

    drawHudRecColored(hudRec, box->x, box->y, box->w, box->h, box->r, box->g, box->b, 1);
    y = box->top;
    i = 0;
    off = 0;
    blank = blankEntry;
loop:
    if (i < box->count) {
        if (ROW->img != NULL) {
            switch (ROW->kind) {
            case 0:
                x = box->x + 10;
                break;
            case 1:
                x = box->x + (box->w >> 1);
                break;
            case 2:
                x = box->x - 10;
                break;
            }
            drawTextLine(ROW->img, ROW->field0, ROW->kind, x, y, ROW->attr);
            h = *(s32 *)(ROW->img + 8);
            y += h;
            if (ROW->img == blank) {
                y -= 3;
            }
        } else {
            do { y += 4; } while (0);
        }
        off += 16;
        i++;
        goto loop;
    }
}

