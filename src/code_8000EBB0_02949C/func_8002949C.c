#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    s32 unk4;
    s32 lineHeight;
} Font;

s32 measureTextWidth(Font *font, u8 *text);
void drawTextLine(Font *font, s32 arg1, s32 arg2, s32 arg3, s16 y, u8 *text);
void drawHudRec();
extern char hudRec[];

/* Draws a HUD box sized to the widest of the lines, centred on the screen, then draws
   each line centred inside it in the given colour style. */
void func_8002949C(Font *font, s32 colorStyle, u8 **lines, s32 count) {
    s32 i;
    s32 width;
    s32 step;
    s32 height;
    s32 top;
    s32 lineWidth;

    width = 0;
    i = 0;
    while (1) {
        if (i >= count) {
            break;
        }
        lineWidth = measureTextWidth(font, lines[i]);
        if (width < lineWidth) {
            width = lineWidth;
        }
        i++;
    }
    width += 0x28;
    step = font->lineHeight + 4;
    height = count * step + 0x14;
    top = 0x78 - (height >> 1);
    drawHudRec(hudRec, 0x140 - (width >> 1), top, 0, width, height, 8, 8, 8, 1, 0);
    for (i = 0; i < count; i++) {
        drawTextLine(font, colorStyle, 1, 0x140, top + 0xA + i * step, lines[i]);
    }
}

