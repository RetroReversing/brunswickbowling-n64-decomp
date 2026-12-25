#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 x0;
    s32 color;
} HudRec;

void drawTextLine(void *, s32, s32, s16, s16, char *);
void drawHudRec(HudRec *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern char **panelLines;
extern s32 panelTint;
extern s32 panelHeight;
extern s32 panelWidth;
extern s32 panelY;
extern s32 panelX;
extern u8 panelFont[];
extern s32 hudSuppressFlag;
extern HudRec hudRec;

/* Draws a rectangle of size w x h centred on (x, y) with the HUD background. */
#define DRAW_PANEL(x, y, w, h) \
    do { drawHudRec(&hudRec, (x) - ((w) >> 1), (y) - ((h) >> 1), 0, w, h, 8, 8, 8, 2, 0); } while (0)

/* Draws the message panel: a background at panelX/panelY (defaults if negative) and the NULL-terminated panelLines, one per 12 pixels, centred vertically on the panel. */
void func_80025568(void) {
    s32 savedColor;
    s32 savedSuppress;
    s32 lineX;
    s32 lineY;
    s32 lineCount;
    s32 lineIndex;

    savedColor = hudRec.color;
    savedSuppress = hudSuppressFlag;
    hudSuppressFlag = panelTint;
    hudRec.color = panelTint;
    if (panelLines != NULL && panelLines[0] != NULL) {
        lineX = panelX;
        if (lineX < 0) {
            lineX = 0x1C4;
        }
        lineY = panelY;
        if (lineY < 0) {
            lineY = 0x82;
        }
        DRAW_PANEL(lineX, lineY, panelWidth, panelHeight);
        for (lineCount = 0; panelLines[lineCount] != NULL; lineCount++) {
            lineY -= 6;
        }
        for (lineIndex = 0; lineIndex < lineCount; lineIndex++) {
            drawTextLine(panelFont, 0, 1, lineX, lineY, panelLines[lineIndex]);
            lineY += 12;
        }
    }
    hudSuppressFlag = savedSuppress;
    hudRec.color = savedColor;
}
