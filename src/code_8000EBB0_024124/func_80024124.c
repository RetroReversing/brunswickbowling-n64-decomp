#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x14]; s16 x; s16 y; u8 pad18[0xA]; s16 titleX; s16 titleY; s16 w; s16 h; } Panel;
typedef struct { s32 a; s32 mode; } HudState;
extern HudState hudRec;
void drawHudRec();
void drawHudRecColored();

void func_80024124(Panel *p) {
    s32 width;

    hudRec.mode = 9;
    drawHudRecColored(&hudRec, p->x, p->y, 0x15E, 0x8A, 0x20, 0x20, 0x40, 0);
    hudRec.mode = 2;
    width = p->w;
    drawHudRec(&hudRec, p->x + p->titleX, p->y + p->titleY, 0, width, p->h, 0x70, 0x80, 0xA0, 0, 0);
    width = 8;
    drawHudRec(&hudRec, p->x + 0x15E, p->y + 3, 0, width, 0x87, 8, 8, 8, 1, 0);
    width = 0x15E;
    drawHudRec(&hudRec, p->x + 8, p->y + 0x8A, 0, width, 3, 8, 8, 8, 1, 0);
    hudRec.mode = 0;
}

