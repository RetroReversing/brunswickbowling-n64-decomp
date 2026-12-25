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

M2C_UNK drawControllerPakPanel(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK finishHudFrame(M2C_UNK *);                   /* extern */
M2C_UNK syncColorBuffers(M2C_UNK *);                   /* extern */
M2C_UNK waitForGfxTasksIdle(M2C_UNK);                     /* extern */
extern M2C_UNK scoreScreenObj;
extern M2C_UNK hudRec;

/* Runs the HUD frame once, then extraFrames more times, each drawing through scoreScreenObj and finishing hudRec. */ void func_80036B64(s32 extraFrames) {
    s32 i;

    syncColorBuffers(&hudRec);
    drawControllerPakPanel(&scoreScreenObj, 3);
    finishHudFrame(&hudRec);
    waitForGfxTasksIdle(0);
    i = 0;
    if (extraFrames > 0) {
        do {
            drawControllerPakPanel(&scoreScreenObj, 3);
            finishHudFrame(&hudRec);
            i += 1;
        } while (i < extraFrames);
    }
}

