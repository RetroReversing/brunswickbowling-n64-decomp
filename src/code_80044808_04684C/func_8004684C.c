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

M2C_UNK gfxSwapBuffers();                            /* extern */
M2C_UNK pollControllers();                            /* extern */
M2C_UNK func_80071430(s32, M2C_UNK);                /* extern */
extern struct { s32 value; } frameCounter;
extern s32 entryPool;

/* Waits for the given number of frames: each pass waits on the retrace queue, flips the display buffers, polls the controllers and bumps frameCounter. */ void func_8004684C(s32 frames) {
    s32 thisPass;
    s32 framesLeft;

    framesLeft = frames;
    framesLeft -= 1;
    if (frames != 0) {
        do {
            func_80071430(entryPool, 0);
            gfxSwapBuffers();
            do { pollControllers(); } while (0);
            thisPass = framesLeft;
            framesLeft -= 1;
            frameCounter.value += 1;
        } while (thisPass != 0);
    }
}

