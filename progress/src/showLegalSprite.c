s32 func_80036DA4();
s32 func_80036E8C();
s32 initSprite();
s32 func_80037310();
s32 func_8004684C();
extern char uiSpriteBank[];
extern f32 D_8007972C;
extern s32 D_80095CF0;

/* Builds a sprite from uiSpriteBank for the legal screen and draws it twice, with the saved flag cleared around the draw. */ void showLegalSprite(s32 arg0, s32 spriteId) {
    char sprite[0x40];
    char *spr;
    s32 savedFlag;

    func_80036DA4(sprite);
    savedFlag = D_80095CF0;
    D_80095CF0 = 0;
    func_8004684C(2);
    initSprite(sprite, spriteId, uiSpriteBank, 0);
    spr = sprite;
    *(s16 *)(spr + 0x10) = 0;
    *(s16 *)(spr + 0x12) = 0;
    *(f32 *)(spr + 0x2C) = 1.0f;
    *(f32 *)(spr + 0x30) = 1.0f;
    func_80037310(spr);
    func_8004684C(1);
    func_80037310(spr);
    func_8004684C(1);
    func_80036E8C(spr);
    D_80095CF0 = savedFlag;
}
