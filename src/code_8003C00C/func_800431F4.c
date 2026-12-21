#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
/* machine draft (m2c) for sn-n64-281 -G0 -mips3 -O2 -mgas -meb -mcpu=VR4300 -mhard-float -mfp64, tried by autopilot */
s32 randRange();
s32 initSprite();
extern char uiSpriteBank[];
extern char D_80079754[];
extern char D_8008BC90[];
extern s8 lastUiSpriteVariant;

/* Picks a random UI sprite variant from 0 to 3, different from the last one, and initializes the UI sprite with it. */ void func_800431F4(s32 arg0, s8 arg1) {
    volatile u64 scratch[6];
    s8 pick;
    s8 variant;

    variant = arg1;
    do {
        do
        {
          pick = randRange(4);
        }
        while (0);
        variant = pick;
    } while (variant == lastUiSpriteVariant);
    lastUiSpriteVariant = pick;
    switch (variant) {                               /* irregular */
    case 1:
        initSprite(D_8008BC90, D_80079754, uiSpriteBank, 0);
        return;
    case 2:
        initSprite(D_8008BC90, D_80079754, uiSpriteBank, 0);
        return;
    case 3:
        initSprite(D_8008BC90, D_80079754, uiSpriteBank, 0);
        return;
    case 0:
        initSprite(D_8008BC90, D_80079754, uiSpriteBank, 0);
        return;
    }
}

