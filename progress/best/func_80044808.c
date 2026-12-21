s32 pushObjectSlot(s32, s32);
s32 stepSpriteMotion(s32 *);
s32 func_80048478(s32);
extern s32 D_800904A4;
extern s32 D_80090C9C;
extern s32 D_800927B4;
extern s32 D_80092880;
extern s32 D_80093078;
extern s32 D_80093870;
extern s32 D_80093C6C;
extern s32 D_800951F0;
extern s32 D_80095454;
extern s32 D_80095B04;
extern s32 D_80095B20;

void func_80044808(s32 arg0) {
    s32 i;
    s32 i_b;

    D_80095B20 = 1;
    pushObjectSlot(arg0, 0);
    func_80048478(0x20);
    stepSpriteMotion(&D_800951F0);
    for (i_b = 0; i_b < D_80095B04; i_b++) {
        stepSpriteMotion((s32 *)((u8 *)&D_80093078 + i_b * 204));
    }
    func_80048478(0x40);
    for (i = 9; i >= 0; i--) {
        stepSpriteMotion((s32 *)((u8 *)&D_80090C9C + i * 204));
    }
    stepSpriteMotion(&D_80095454);
    func_80048478(0x20);
    for (i = 0; i <= D_80095B04; i++) {
        stepSpriteMotion((s32 *)((u8 *)&D_80093870 + i * 204));
    }
    for (i = 0; i <= D_80095B04; i++) {
        stepSpriteMotion((s32 *)((u8 *)&D_80093C6C + i * 204));
    }
    func_80048478(0x10);
    stepSpriteMotion(&D_800927B4);
    for (i = 0; i < 0xA; i++) {
        stepSpriteMotion(&D_80092880);
        stepSpriteMotion((s32 *)((u8 *)&D_800904A4 + i * 204));
    }
}
