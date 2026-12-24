#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
s32 stringCompare(const u8 *lhs, const u8 *rhs);

typedef struct { u16 unk0; u16 count; u16 first; u16 unk6; u16 name; u16 unkA; } Row;
typedef struct { u16 x; u16 y; u16 z; u16 flags; u8 pad[8]; } Tile;
typedef struct { char name[32]; } Name;
typedef struct {
    u8 pad0[8]; u32 rowCount; u8 padC[4]; u32 nameCount; u8 pad14[0xC];
    Tile *tiles; u8 pad24[4]; Row *rows; u16 *list; Name *names; u8 pad34[0x24]; u16 *bases;
} Data;
typedef struct { u8 pad[200]; Data *data; } Obj;

void func_80046F80(Obj *arg0, u8 *arg1, u16 arg2, u16 arg3, u16 arg4) {
    s32 pass;
    s32 i;
    s32 j;

    for (pass = 0;; pass++) {
        if (pass < 2) {
            for (i = 0;; i++) {
                if (i < arg0->data->rowCount) {
                    if (arg0->data->rows[i].name < arg0->data->nameCount
                        && stringCompare((u8 *) arg0->data->names[arg0->data->rows[i].name].name, arg1) == 0) {
                        u16 *list = &arg0->data->list[arg0->data->rows[i].first];
                        Tile *tiles = &arg0->data->tiles[arg0->data->bases[i]];

                        for (j = 0; j < arg0->data->rows[i].count; j++) {
                            s32 k = *list++;
                            if (pass == 0) {
                                Tile *t = (Tile *) ((k << 4) + (s32) tiles);
                                if (!(t->flags & 8)) {
                                    t->flags |= 8;
                                    t->x += arg2;
                                    t->y += arg3;
                                    t->z += arg4;
                                }
                            } else {
                                tiles[k].flags &= ~8;
                            }
                        }
                    }
                    continue;
                }
                break;
            }
            continue;
        }
        break;
    }
}

