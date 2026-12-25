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
extern u8 blankTextImg[];
extern u8 hudRec[];

/* The row at byte offset `rowOffset` within the box's row table. */
#define ROW ((TextRow *)(rowOffset + (s32)box->rows))

/* Draws a text box's background, then its rows top to bottom. Each row is aligned left, centred or right of the box. Rows without an image only add vertical space. */
void func_80029978(TextBox *box) {
    s32 rowIndex;
    s32 rowOffset;
    s16 rowX;
    s16 rowY;
    u8 *blankImg;
    s32 rowHeight;

    drawHudRecColored(hudRec, box->x, box->y, box->w, box->h, box->r, box->g, box->b, 1);
    rowY = box->top;
    rowIndex = 0;
    rowOffset = 0;
    blankImg = blankTextImg;
loop:
    if (rowIndex < box->count) {
        if (ROW->img != NULL) {
            switch (ROW->kind) {
            case 0:
                rowX = box->x + 10;
                break;
            case 1:
                rowX = box->x + (box->w >> 1);
                break;
            case 2:
                rowX = box->x - 10;
                break;
            }
            drawTextLine(ROW->img, ROW->field0, ROW->kind, rowX, rowY, ROW->attr);
            rowHeight = *(s32 *)(ROW->img + 8);
            rowY += rowHeight;
            if (ROW->img == blankImg) {
                rowY -= 3;
            }
        } else {
            do { rowY += 4; } while (0);
        }
        rowOffset += 16;
        rowIndex++;
        goto loop;
    }
}
