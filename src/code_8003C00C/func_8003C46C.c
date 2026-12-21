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

M2C_UNK drawListMoreIndicators();                            /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK drawHudRec(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK sprintfToBuffer(M2C_UNK *, M2C_UNK *);        /* extern */
extern M2C_UNK assignControllerFmt;
extern M2C_UNK assignControllerText;
extern s32 hudSuppressFlag;
extern M2C_UNK hudRec;

/* Draws the assign-controller screen header: the HUD record and the "Assign Controller" title text, with HUD suppression off while the title is drawn. */ void func_8003C46C(void) {
    char title[0x20];
    s32 savedSuppress;

    savedSuppress = hudSuppressFlag;
    drawListMoreIndicators();
    drawHudRec(&hudRec, 0x140, 0xCE, 0, 0x140, 0x16, 0x20, 0x20, 0x40, 0, 0);
    sprintfToBuffer(title, &assignControllerFmt);
    hudSuppressFlag = 0;
    drawTextLine(&assignControllerText, 0, 2, 0x253, 0xD4, title);
    hudSuppressFlag = savedSuppress;
}

