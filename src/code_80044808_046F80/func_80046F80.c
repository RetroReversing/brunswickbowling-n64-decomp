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

/* Moves every tile in the rows named `name` by (dx, dy, dz). Pass 0 moves each tile once and marks it with flag 8 so shared tiles don't move twice; pass 1 clears the marks. */
void func_80046F80(Obj *obj, u8 *name, u16 dx, u16 dy, u16 dz) {
    s32 pass;
    s32 i;
    s32 j;

    for (pass = 0;; pass++) {
        if (pass < 2) {
            for (i = 0;; i++) {
                if (i < obj->data->rowCount) {
                    if (obj->data->rows[i].name < obj->data->nameCount
                        && stringCompare((u8 *) obj->data->names[obj->data->rows[i].name].name, name) == 0) {
                        u16 *list = &obj->data->list[obj->data->rows[i].first];
                        Tile *tiles = &obj->data->tiles[obj->data->bases[i]];

                        for (j = 0; j < obj->data->rows[i].count; j++) {
                            s32 k = *list++;
                            if (pass == 0) {
                                Tile *t = (Tile *) ((k << 4) + (s32) tiles);
                                if (!(t->flags & 8)) {
                                    t->flags |= 8;
                                    t->x += dx;
                                    t->y += dy;
                                    t->z += dz;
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
