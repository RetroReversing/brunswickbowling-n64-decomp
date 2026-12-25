#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK drawHudHeaderBars(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK queueRecordDraw(M2C_UNK *);                   /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK drawHudRec(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
extern s32 statsEnabled;
extern M2C_UNK D_8008C250;
extern M2C_UNK D_8008C2D0;
extern M2C_UNK blankTextImg;
extern M2C_UNK assignControllerText;
extern s32 hudSuppressFlag;
extern M2C_UNK hudRec;

/* Resets the HUD counter, draws the fixed panel labels, then up to three value rows and an optional stats title. */ void func_8002529C(s32 showTitle, s32 rowOneValue, s32 rowTwoValue, s32 rowThreeValue) {
    M2C_UNK *text;

    hudSuppressFlag = 0;
    drawHudHeaderBars(1, 0xD);
    drawHudHeaderBars(0, 0x38);
    drawHudRec(&hudRec, 0, 0x11, 0, 0x280, 0x27, 0x20, 0x20, 0x40, 0, 0);
    if (rowOneValue != 0) {
        drawTextLine(&blankTextImg, 0, 1, 0x140, 0x12, rowOneValue);
    }
    if (rowTwoValue != 0) {
        drawTextLine(&assignControllerText, 0, 1, 0x140, 0x22, rowTwoValue);
    }
    if (rowThreeValue != 0) {
        drawTextLine(&assignControllerText, 0, 1, 0x140, 0x2C, rowThreeValue);
    }
    if (showTitle != 0) {
        if (statsEnabled != 0) {
            text = &D_8008C250;
        } else {
            text = &D_8008C2D0;
        }
        M2C_FIELD(text, s16 *, 0x10) = 0x2D;
        M2C_FIELD(text, s16 *, 0x12) = 0xD;
        queueRecordDraw(text);
    }
    drawHudRec(&hudRec, 0, 0xCE, 0, 0x280, 0x16, 0x20, 0x20, 0x40, 0, 0);
}

