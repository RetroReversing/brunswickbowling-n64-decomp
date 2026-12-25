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

M2C_UNK drawPracticeSetupHeader();                            /* extern */
M2C_UNK queueRecordDraw(s32);                         /* extern */
M2C_UNK drawSetupSpriteLayers(M2C_UNK *);                   /* extern */
extern s32 setupPanelA;
extern s32 setupPanelB;
extern s32 setupPanelC;
extern s32 setupPanelD;
extern M2C_UNK hudRec;

/* Draws the practice setup screen: resets the HUD record, queues the four setup panels, then draws the header. */ void func_8002A6A4(void) {
    drawSetupSpriteLayers(&hudRec);
    queueRecordDraw(setupPanelC);
    queueRecordDraw(setupPanelA);
    queueRecordDraw(setupPanelB);
    queueRecordDraw(setupPanelD);
    drawPracticeSetupHeader();
}

