#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; s16 x; s16 y; u8 pad18[0xA]; s16 titleX; s16 titleY; s16 w; s16 h; } Panel;
typedef struct { s32 a; s32 mode; } HudState;
extern HudState hudRec;
void drawHudRec();
void drawHudRecColored();

/* Draws a HUD panel at the panel's position: a coloured background, the title bar at its
   offset, then the right and bottom edges as shaded strips. */
void func_80024124(Panel *panel) {
    s32 width;

    hudRec.mode = 9;
    drawHudRecColored(&hudRec, panel->x, panel->y, 0x15E, 0x8A, 0x20, 0x20, 0x40, 0);
    hudRec.mode = 2;
    width = panel->w;
    drawHudRec(&hudRec, panel->x + panel->titleX, panel->y + panel->titleY, 0, width, panel->h, 0x70, 0x80, 0xA0, 0, 0);
    width = 8;
    drawHudRec(&hudRec, panel->x + 0x15E, panel->y + 3, 0, width, 0x87, 8, 8, 8, 1, 0);
    width = 0x15E;
    drawHudRec(&hudRec, panel->x + 8, panel->y + 0x8A, 0, width, 3, 8, 8, 8, 1, 0);
    hudRec.mode = 0;
}

