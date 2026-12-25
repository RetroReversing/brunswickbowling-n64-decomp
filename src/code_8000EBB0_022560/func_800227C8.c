#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
typedef struct { s32 f0; s32 f4; } Type_D_8008ED80;
typedef struct { void *f0; s8 f4; s8 f5; s16 pad6; s32 f8; } Type_D_8008CEEC;
extern Type_D_8008ED80 hudRec;
extern Type_D_8008CEEC blankTextImg;
s32 drawTextLine();
s32 measureTextWidth();
s32 drawHudRec();
extern const s32 pressStartText;
extern u8 pressStartHidden;
extern u32 blinkTimer;

/* Draws the blinking "Press Start" prompt centered at the bottom of the screen, unless it is hidden. */ void func_800227C8(void) {
    s32 textX;
    s32 textWidth;
    Type_D_8008CEEC *textObj;
    Type_D_8008ED80 *rec;

    if (pressStartHidden == 0) {
        textObj = &blankTextImg;
        textWidth = (measureTextWidth((s32 *) textObj, pressStartText) + 8) & ~1;
        textX = 0x140 - (textWidth >> 1);
        rec = &hudRec;
        rec->f4 = 2;
        drawHudRec(rec, textX, 0x9B, 0, textWidth, textObj->f8, 0, 0, 0, 0, 0);
        if ((u32) (blinkTimer % 1000) < 0x1F4U) {
            drawTextLine((s32 *) textObj, 8, 1, 0x140, 0x9B, pressStartText);
        }
    }
}

