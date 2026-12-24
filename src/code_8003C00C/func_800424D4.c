#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { char c[8]; } Str8;
extern Str8 D_80079730;
typedef struct { char pad0[0x70]; u16 flags; } Gfx8009CE10;
extern Gfx8009CE10 D_8009CE10;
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

void func_800424D4(Screen *arg0) {
    Str8 name = D_80079730;
    s32 i;

    arg0->unk2E8 = -1;
    for (i = 9; i >= 0; i--) {
        arg0->unk2EC[i] = 0;
    }
    arg0->unk320 = 0;
    setupScene(5, 2, 0x5000, 0x10);
    setFillColor(&D_8009CE10, 0x10, 0x10, 0x10, 1);
    D_8009CE10.flags &= 0xBFFF;
    arg0->unk38 = 0;
    arg0->unk3C = 0;
    setSlotLayout(arg0, (char *)arg0 + 0x48, 0xD8, 0xD8, 0xD8, 0xFF, 0xFF, 0xFF, 0, 1, -1, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x80, 0x15, 0x15, 0x15, 0x14, 0x14, 0x14, 0, 0x64, -0x64, 0x14, 0x14, 0x14, 0, -0x32, -0x64, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0xB8, 0x6A, 0x35, 0xD5, 0x28, 0x14, 0x50, 0, 0x64, 0x64, 0x28, 0x14, 0x50, 0, 0x64, -0x64, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0xF0, 0, 0, 0, 0xA0, 0xA0, 0xA0, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x160, 0x80, 0x80, 0x80, 0xFF, 0xFF, 0xFF, 0x7F, 0x3F, 0x7F, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x198, 0xFF, 0x3F, 0x3F, 0xFF, 0x40, 0x40, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x1D0, 0, 0xFF, 0, 0, 0xFF, 0, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x208, 0xFF, 0x7F, 0, 0xFF, 0x80, 0, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x240, 0xFF, 0, 0xFF, 0xFF, 0, 0xFF, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x278, 0, 0xFF, 0xFF, 0, 0xFF, 0xFF, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    setSlotLayout(arg0, (char *)arg0 + 0x2B0, 0xFF, 0xFF, 0x3F, 0xFF, 0xFF, 0x40, 0, 0x64, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    arg0->unk318 = -0xA0;
}

