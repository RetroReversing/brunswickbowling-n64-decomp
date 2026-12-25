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

M2C_UNK drawPairingsScreen();                            /* extern */
M2C_UNK drawWelcomeScreen();                            /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK getReadyText;
extern s32 D_8008B074;
extern M2C_UNK panelFont;

/* Draws the score or tally screen for the current mode, then the "Get ready to roll!" line. */ void func_8002F470(void) {
    if (D_8008B074 != 0) {
        drawPairingsScreen();
    } else {
        drawWelcomeScreen();
    }
    drawTextLine(&panelFont, 7, 2, 0x253, 0xCF, &getReadyText);
}

