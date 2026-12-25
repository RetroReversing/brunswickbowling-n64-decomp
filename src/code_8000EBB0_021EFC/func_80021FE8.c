#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void drawCenteredBox(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void drawTextLine(void *a, s32 b, s32 c, s32 d, s32 e, s32 f);
void emptySpriteHook(void);
extern char panelFont[];
extern char assignControllerText[];
extern s32 hudRec[];
extern void *hudSuppressFlag;
extern void *D_8008ED84;

/* Draws the controller-assign popup: a centred box with its text lines,
 * then the two labels under it. The HUD suppress state is saved before the
 * draw and restored after it. */
void func_80021FE8(void *menuObj, void *arg1, void **arg2)
{
    s32 *menu = menuObj;
    s32 lineIdx;
    s32 lineY;
    s32 labelY;

    if (menu[19] != -1) {
        menu[21] = hudRec[1];
        menu[20] = (s32)hudSuppressFlag;
        hudRec[1] = menu[19];
        hudSuppressFlag = (void *)menu[19];
    } else {
        D_8008ED84 = 0;
        hudSuppressFlag = 0;
    }
    if (menu[5] != 0) {
        emptySpriteHook();
        lineY = (0xF0 - menu[18]) >> 1;
        drawCenteredBox(menu[17], menu[18], 0, 0);
        lineIdx = 0;
        lineY += 0xA;
        if (menu[16] > 0) {
            do {
                drawTextLine(panelFont, 0, 1, 0x140, (s16)lineY, ((s32 *)menu[5])[lineIdx]);
                lineY += 0xF;
                lineIdx++;
            } while (lineIdx < menu[16]);
        }
    }
    { s32 u = ((0xF0 - menu[18]) >> 1); labelY = (menu[16] - 1) * 0xF + u; }
    drawTextLine(assignControllerText, 0, 1, (s16)(0x140 - (menu[17] >> 2)),
                  (s16)(labelY + 0x1E), menu[6]);
    { s32 u = ((0xF0 - menu[18]) >> 1); labelY = (menu[16] - 1) * 0xF + u; }
    drawTextLine(assignControllerText, 0, 1, (s16)((menu[17] >> 2) + 0x140),
                  (s16)(labelY + 0x1E), menu[7]);
    if (menu[19] != -1) {
        D_8008ED84 = (void *)menu[21];
        hudSuppressFlag = (void *)menu[20];
    }
}

