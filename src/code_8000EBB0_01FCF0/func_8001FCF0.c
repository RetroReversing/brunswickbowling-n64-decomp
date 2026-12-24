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

void func_8001FCF0(Obj8001FCF0 *grid, s16 row, s16 col, s32 flag) {
    s32 src;
    s32 sub;
    u8 *base;
    TileSlot *slot;
    s32 x;

    if (row == 0) {
        if (col >= grid->unk18) {
            src = 0x40;
            if (col < grid->unk1A) {
                src = 0x60;
            }
        } else {
            src = 0x20;
        }
    } else {
        if (col < grid->unk1C || grid->unk22 < col) {
            src = 0;
        } else if (col < grid->unk1E || grid->unk20 < col) {
            src = 0x80;
        } else {
            src = 0xA0;
        }
    }
    x = col >> 4;
    sub = col & 0xF;
    base = (u8 *) D_80083980;
    slot = (TileSlot *) (x * 8 + row * 0x50 + base);
    if (flag != 0) {
        src += 0x10;
    }
    copyTileRun(slot->layer, 0, src, slot->row, sub * 0x10, 0x10);
}

