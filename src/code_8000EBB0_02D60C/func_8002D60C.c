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

M2C_UNK drawScoreboard();                            /* extern */
M2C_UNK drawTextLine(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, M2C_UNK *); /* extern */
M2C_UNK func_80045200(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK continueLabel;
extern M2C_UNK assignControllerText;
extern M2C_UNK hudRec;

/* Shows the HUD record, redraws the score sheets, then draws the "continue" label at its fixed position. */ void func_8002D60C(void) {
    func_80045200(&hudRec, 1);
    drawScoreboard();
    drawTextLine(&assignControllerText, 0, 2, 0x253, 0xD4, &continueLabel);
}

