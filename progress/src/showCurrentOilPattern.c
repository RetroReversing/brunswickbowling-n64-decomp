void showOilSprite(char *, s32);
extern char scoreScreenObj[];
extern s32 oilPatternOrder[];
extern s32 oilPatternIndex;

/* Shows the oil sprite for the current entry in oilPatternOrder on the score screen object. */ void showCurrentOilPattern(void) {
    s32 patternSprite = oilPatternOrder[oilPatternIndex];
    showOilSprite(scoreScreenObj, patternSprite);
}
