#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void showOilSprite(char *, s32);
extern char scoreScreenObj[];
extern s32 oilPatternOrder[];
extern s32 oilPatternIndex;

/* Shows the oil sprite for the current entry in oilPatternOrder on the score screen object. */ void func_8002B2F0(void) {
    s32 patternSprite = oilPatternOrder[oilPatternIndex];
    showOilSprite(scoreScreenObj, patternSprite);
}

