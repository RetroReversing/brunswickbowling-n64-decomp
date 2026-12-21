#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 initTextObject();
s32 freeObjectScoreEntry();
s32 initSprite();
s32 queueRecordDraw();
s32 waitFrames();
extern char uiSpriteBank[];
extern f32 D_8007972C;
extern s32 D_80095CF0;

/* Builds a sprite from uiSpriteBank for the legal screen and draws it twice, with the saved flag cleared around the draw. */ void func_800420C8(s32 arg0, s32 spriteId) {
    char sprite[0x40];
    char *spr;
    s32 savedFlag;

    initTextObject(sprite);
    savedFlag = D_80095CF0;
    D_80095CF0 = 0;
    waitFrames(2);
    initSprite(sprite, spriteId, uiSpriteBank, 0);
    spr = sprite;
    *(s16 *)(spr + 0x10) = 0;
    *(s16 *)(spr + 0x12) = 0;
    *(f32 *)(spr + 0x2C) = 1.0f;
    *(f32 *)(spr + 0x30) = 1.0f;
    queueRecordDraw(spr);
    waitFrames(1);
    queueRecordDraw(spr);
    waitFrames(1);
    freeObjectScoreEntry(spr);
    D_80095CF0 = savedFlag;
}

