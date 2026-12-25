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

M2C_UNK allocWorkBuffer();                            /* extern */
M2C_UNK initScoreNodePool(M2C_UNK);                     /* extern */
M2C_UNK initHeapBuffers(s32, M2C_UNK);                /* extern */
M2C_UNK setupDisplay(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK clearSystemInitFlag();                            /* extern */
M2C_UNK initSiMesgQueue();                            /* extern */
M2C_UNK initCartRomSystem();                            /* extern */
M2C_UNK initGfxThread();                            /* extern */
M2C_UNK initAudio(M2C_UNK);                     /* extern */
M2C_UNK func_800713F0();                            /* extern */

/* Boot-time setup: score node pool, display for the given video mode, audio, then the remaining subsystems. */ /* Boot-time setup: score node pool, display for the given video mode, then audio and the menu/data buffers. */ void func_800466B0(s32 videoMode) {
    s32 modeArg;

    func_800713F0();
    initScoreNodePool(0x100);
    modeArg = videoMode & 0xFFFF;
    initGfxThread();
    initCartRomSystem();
    initAudio(1);
    initHeapBuffers(modeArg, 0x4B000);
    clearSystemInitFlag();
    setupDisplay(modeArg, 1, 0, 0x80);
    initSiMesgQueue();
    allocWorkBuffer();
}

