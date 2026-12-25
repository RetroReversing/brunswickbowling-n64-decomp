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

M2C_UNK setRandomSeed(M2C_UNK);                     /* extern */
M2C_UNK resetGameState(M2C_UNK *);                   /* extern */
M2C_UNK runMainLoop(M2C_UNK *);                   /* extern */
s32 runControllerPakMenu(M2C_UNK);                         /* extern */
M2C_UNK ensureControllerPakReady(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK runInitFunctions();                            /* extern */
M2C_UNK haltBootForTvType();                            /* extern */
M2C_UNK setObjectParams(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK initMenuSprites(M2C_UNK *);                   /* extern */
M2C_UNK initSystems(M2C_UNK);                     /* extern */
M2C_UNK initControllers();                            /* extern */
extern s32 osTvType;
extern M2C_UNK scoreScreenObj;
extern M2C_UNK gameState;
extern M2C_UNK hudRec;
extern s32 mainThreadStack;
extern u16 prevButtons;

/* Boot sequence called from main: initializes hardware, controllers and menu state, shows the title screen, optionally runs the pak check, then enters the main loop and never returns. */ void func_80036830(void) {
    M2C_UNK *menuState;
    s32 tvType;
    s32 pakOk;

    tvType = osTvType;
    initSystems(0);
    runInitFunctions();
    initControllers();
    if (tvType == 0) {
        haltBootForTvType();
    }
    setRandomSeed(-1);
    resetGameState(&gameState);
    menuState = &scoreScreenObj;
    M2C_FIELD(menuState, s32 *, 0x9C) = 0;
    M2C_FIELD(menuState, s32 *, 0xA0) = 0;
    initMenuSprites(&hudRec);
    setObjectParams(menuState, 0x10A, 0x3C, 0, 0, 0, 0);
    M2C_FIELD(menuState, s32 *, 0xA0) = 1;
    M2C_FIELD(menuState, s32 *, 0x9C) = 1;
    if (prevButtons & 0x1000) {
        pakOk = runControllerPakMenu(0);
    } else {
        pakOk = 1;
    }
    if (pakOk != 0) {
        mainThreadStack = 1;
        ensureControllerPakReady(0, 1, 1);
        mainThreadStack = 0;
    }
    runMainLoop(&gameState);
loop_8:
    goto loop_8;
}

