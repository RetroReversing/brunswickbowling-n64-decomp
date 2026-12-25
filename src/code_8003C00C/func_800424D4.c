#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char c[8]; } Str8;
extern Str8 D_80079730;
typedef struct { char pad0[0x70]; u16 flags; } Gfx8009CE10;
extern Gfx8009CE10 blackFillObj;
typedef struct {
    char pad0[0x38];
    s32 unk38;
    s32 unk3C;
    char pad40[0x2E8 - 0x40];
    s32 unk2E8;
    s32 unk2EC[10];
    char pad314[4];
    s16 unk318;
    char pad31A[6];
    s32 unk320;
} Screen;
void setSlotLayout(void *, void *, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
void setupScene(s32, s32, s32, s32);
void setFillColor(Gfx8009CE10 *, s32, s32, s32, s32);

/* Resets a Screen's per-slot state and sets up the scene, fill colour and the slot layouts
 * (colour and position records at fixed offsets inside the screen). */
void func_800424D4(Screen *screen) {
    Str8 name = D_80079730;
    s32 i;

    screen->unk2E8 = -1;
    for (i = 9; i >= 0; i--) {
        screen->unk2EC[i] = 0;
    }
    screen->unk320 = 0;
    setupScene(5, 2, 0x5000, 0x10);
    setFillColor(&blackFillObj, 0x10, 0x10, 0x10, 1);
    blackFillObj.flags &= 0xBFFF;
    screen->unk38 = 0;
    screen->unk3C = 0;
    setSlotLayout(screen, (char *)screen + 0x48, 0xD8, 0xD8, 0xD8, 0xFF, 0xFF, 0xFF, 0, 1, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x80, 0x15, 0x15, 0x15, 0x14, 0x14, 0x14, 0, 0x64, -0x64, 0x14, 0x14, 0x14, 0, -0x32, -0x64, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0xB8, 0x6A, 0x35, 0xD5, 0x28, 0x14, 0x50, 0, 0x64, 0x64, 0x28, 0x14, 0x50, 0, 0x64, -0x64, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0xF0, 0, 0, 0, 0xA0, 0xA0, 0xA0, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x160, 0x80, 0x80, 0x80, 0xFF, 0xFF, 0xFF, 0x7F, 0x3F, 0x7F, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x198, 0xFF, 0x3F, 0x3F, 0xFF, 0x40, 0x40, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x1D0, 0, 0xFF, 0, 0, 0xFF, 0, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x208, 0xFF, 0x7F, 0, 0xFF, 0x80, 0, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x240, 0xFF, 0, 0xFF, 0xFF, 0, 0xFF, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x278, 0, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(screen, (char *)screen + 0x2B0, 0xFF, 0xFF, 0x3F, 0xFF, 0xFF, 0x40, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    screen->unk318 = -0xA0;
}

