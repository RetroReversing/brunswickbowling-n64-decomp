#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 measureTextWidth();
extern s32 *panelLines;
extern s32 panelTint;
extern s32 panelHeight;
extern s32 panelWidth;
extern s32 panelY;
extern s32 panelX;
extern char panelFont[];

#define MAX(a, b) ((a) > (b) ? (a) : (b))

/* Sets up the name menu panel position and size from its list of text lines, sizing it to the widest line. */ void func_80025484(s32 *lines, s32 x, s32 y, s32 tint) {
    panelLines = lines;
    panelX = x;
    panelY = y;
    panelWidth = 0x10;
    panelHeight = 8;
    if (lines != 0) {
        s32 i;
        panelTint = tint;
        for (i = 0; lines[i] != 0; i++) {
            panelHeight += 0xC;
            panelWidth = MAX(measureTextWidth(panelFont, lines[i]) + 0x10, panelWidth);
        }
    }
}

