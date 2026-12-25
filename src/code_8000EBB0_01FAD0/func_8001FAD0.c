#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void copyGridStrip(void *, s16, s16, s32);

typedef struct {
    u8 pad0[0x14];
    s16 unk14, unk16, unk18, unk1A, unk1C, unk1E, unk20, unk22, unk24, unk26, unk28, unk2A;
    s32 unk2C;
} Obj8001FAD0;

/* Sets up a grid object's bounds around the given offsets, then fills rows 0-1 by 160 columns through copyGridStrip. */ void func_8001FAD0(Obj8001FAD0 *grid, s32 offX, s32 offY, s32 offZ) {
    s16 row;
    s16 col;

    grid->unk2C = 1;
    grid->unk28 = 0xA0;
    grid->unk2A = 0xA0;
    grid->unk24 = -0x154;
    grid->unk26 = 0x294;
    grid->unk18 = 0x80 - offX;
    grid->unk1A = offX + 0x81;
    grid->unk1E = 0x80 - offY;
    grid->unk20 = offY + 0x80;
    grid->unk1C = 0x80 - offZ;
    grid->unk22 = offZ + 0x80;
    grid->unk16 = 0;
    grid->unk14 = 0;
    for (row = 0; ; row++) {
    col = 0;
    if (row < 2) {
        do {
            copyGridStrip(grid, row, col, 0);
            col++;
        } while (col < 0xA0);
    } else break;
    }
}

