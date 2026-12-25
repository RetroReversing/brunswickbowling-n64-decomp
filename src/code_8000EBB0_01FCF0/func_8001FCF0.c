#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
void copyTileRun(void *, s32, s32, s32, s32, s32);

typedef struct {
    void *layer;
    s32 row;
} TileSlot;

extern TileSlot D_80083980[][10];

typedef struct {
    u8 pad0[0x18];
    s16 unk18, unk1A, unk1C, unk1E, unk20, unk22;
} Obj8001FCF0;

/* Copies one 16-pixel strip of the background into grid cell (row, col). The source column depends on which bounds band col falls in; flag selects the second strip of the pair. */
void func_8001FCF0(Obj8001FCF0 *grid, s16 row, s16 col, s32 flag) {
    s32 srcOffset;
    s32 subTileX;
    u8 *tileBase;
    TileSlot *tileSlot;
    s32 tileX;

    if (row == 0) {
        if (col >= grid->unk18) {
            srcOffset = 0x40;
            if (col < grid->unk1A) {
                srcOffset = 0x60;
            }
        } else {
            srcOffset = 0x20;
        }
    } else {
        if (col < grid->unk1C || grid->unk22 < col) {
            srcOffset = 0;
        } else if (col < grid->unk1E || grid->unk20 < col) {
            srcOffset = 0x80;
        } else {
            srcOffset = 0xA0;
        }
    }
    tileX = col >> 4;
    subTileX = col & 0xF;
    tileBase = (u8 *) D_80083980;
    tileSlot = (TileSlot *) (tileX * 8 + row * 0x50 + tileBase);
    if (flag != 0) {
        srcOffset += 0x10;
    }
    copyTileRun(tileSlot->layer, 0, srcOffset, tileSlot->row, subTileX * 0x10, 0x10);
}
