#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 pushObjectSlot(s32, s32);
s32 stepSpriteMotion(s32 *);
s32 setDrawPass(s32);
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

/* Steps the practice setup screen's sprite layers, one draw pass at a time: each pass moves its sprite records (204 bytes each) in a fixed order. */
void func_80044808(s32 objSlot) {
    s32 layerIndex;
    s32 rowIndex;
    s32 spriteIndex;

    D_80095B20 = 1;
    pushObjectSlot(objSlot, 0);
    setDrawPass(0x20);
    stepSpriteMotion(&D_800951F0);
    for (rowIndex = 0; rowIndex < D_80095B04; rowIndex++) {
        stepSpriteMotion((s32 *)((u8 *)&D_80093078 + rowIndex * 204));
    }
    setDrawPass(0x40);
    for (layerIndex = 9; layerIndex >= 0; layerIndex--) {
        stepSpriteMotion((s32 *)((u8 *)&D_80090C9C + layerIndex * 204));
    }
    stepSpriteMotion(&D_80095454);
    setDrawPass(0x20);
    for (layerIndex = 0; layerIndex <= D_80095B04; layerIndex++) {
        stepSpriteMotion((s32 *)((u8 *)&D_80093870 + layerIndex * 204));
    }
    for (layerIndex = 0; layerIndex <= D_80095B04; layerIndex++) {
        stepSpriteMotion((s32 *)((u8 *)&D_80093C6C + layerIndex * 204));
    }
    setDrawPass(0x10);
    stepSpriteMotion(&D_800927B4);
    for (spriteIndex = 0; spriteIndex < 0xA; spriteIndex++) {
        stepSpriteMotion((s32 *)((u8 *)&D_80092880 + spriteIndex * 204));
        stepSpriteMotion((s32 *)((u8 *)&D_800904A4 + spriteIndex * 204));
    }
}
