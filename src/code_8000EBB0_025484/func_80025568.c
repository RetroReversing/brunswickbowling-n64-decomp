#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s32 x0;
    s32 color;
} HudRec;

void drawTextLine(void *, s32, s32, s16, s16, char *);
void drawHudRec(HudRec *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern char **D_800898FC;
extern s32 D_80089918;
extern s32 D_8008991C;
extern s32 D_80089920;
extern s32 D_80089924;
extern s32 D_80089928;
extern u8 D_8008CEB0[];
extern s32 hudSuppressFlag;
extern HudRec hudRec;

#define DRAW_PANEL(x, y, w, h) \
    do { drawHudRec(&hudRec, (x) - ((w) >> 1), (y) - ((h) >> 1), 0, w, h, 8, 8, 8, 2, 0); } while (0)

void func_80025568(void) {
    s32 savedColor;
    s32 savedSuppress;
    s32 x;
    s32 y;
    s32 count;
    s32 i;

    savedColor = hudRec.color;
    savedSuppress = hudSuppressFlag;
    hudSuppressFlag = D_80089918;
    hudRec.color = D_80089918;
    if (D_800898FC != NULL && D_800898FC[0] != NULL) {
        x = D_80089928;
        if (x < 0) {
            x = 0x1C4;
        }
        y = D_80089924;
        if (y < 0) {
            y = 0x82;
        }
        DRAW_PANEL(x, y, D_80089920, D_8008991C);
        for (count = 0; D_800898FC[count] != NULL; count++) {
            y -= 6;
        }
        for (i = 0; i < count; i++) {
            drawTextLine(D_8008CEB0, 0, 1, x, y, D_800898FC[i]);
            y += 12;
        }
    }
    hudSuppressFlag = savedSuppress;
    hudRec.color = savedColor;
}

