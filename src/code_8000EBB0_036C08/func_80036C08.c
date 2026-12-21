#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;



#define M2C_CARRY 0

#endif

M2C_UNK setRandomSeed(M2C_UNK);                     /* extern */
M2C_UNK resetGameState(M2C_UNK *);                   /* extern */
M2C_UNK setObjectParams(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK initMenuSprites(M2C_UNK *);                   /* extern */
extern M2C_UNK scoreScreenObj;
extern M2C_UNK gameState;
extern M2C_UNK hudRec;

/* Resets the game state and the score screen object, sets up the menu sprites, and positions the score screen at (266, 60) before enabling it. */ void func_80036C08(void) {
    s8 *obj;
    setRandomSeed(-1);
    resetGameState(&gameState);
    obj = (s8 *)(&scoreScreenObj);
    (*(s32 *)(obj + (0x9C))) = 0;
    (*(s32 *)((s8 *)(&scoreScreenObj) + (0xA0))) = 0;
    initMenuSprites(&hudRec);
    setObjectParams(&scoreScreenObj, 0x10A, 0x3C, 0, 0, 0, 0);
    (*(s32 *)((s8 *)(&scoreScreenObj) + (0xA0))) = 1;
    (*(s32 *)((s8 *)(&scoreScreenObj) + (0x9C))) = 1;
}

