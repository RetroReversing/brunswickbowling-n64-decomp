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

M2C_UNK setBlinkValue(M2C_UNK *, M2C_UNK);          /* extern */
extern M2C_UNK blinkCursor;
extern M2C_UNK blinkSprite;
extern s32 blinkActive;

/* Turns the blink effect on: parks the blink sprite at Y 240 with its timer cleared, and moves the blink cursor to X -160 with its state cleared. */ void func_80018370(void) {
    s8 *sprite;
    blinkActive = 1;
    sprite = (s8 *)(&blinkSprite);
    (*(s16 *)(sprite + (0x24))) = 0xF0;
    (*(s32 *)((s8 *)(&blinkSprite) + (0x14))) = 0;
    setBlinkValue(&blinkCursor, -0xA0);
    (*(s32 *)((s8 *)(&blinkCursor) + (0x18))) = 0;
}

