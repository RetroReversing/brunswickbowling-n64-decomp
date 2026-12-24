#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    u8 pad00[0x30];
    f32 x;
    f32 y;
    f32 z;
    u8 pad3C[0xC];
    f32 unk48;
    u8 pad4C[4];
} Item;

typedef struct {
    u8 pad00[0xE];
    u8 frame[1];
} Table;

typedef struct {
    u8 pad00[0x18];
    Item *items;
    u8 pad1C[0x20];
    Table *table;
} Record;

typedef struct {
    u8 pad00[0xC8];
    Record *rec;
} Owner;

extern f32 D_80095B00;

void func_80047C24(Owner *arg0, u8 arg1, f64 *arg2, f64 *arg3, f64 *arg4) {
    Table *table;
    u8 i;
    f64 v;

    table = arg0->rec->table;
    if (table != 0) {
        i = (table->frame[arg1] & 0x7F) * 2;
        arg2[0] = arg0->rec->items[i].x * 0.25f;
        arg2[1] = arg0->rec->items[i].y * 0.25f;
        arg2[2] = arg0->rec->items[i].z * 0.25f;
        if (arg0->rec->items[i].unk48 > 10.0f) {
            *arg4 = arg0->rec->items[i].unk48;
        } else {
            *arg4 = D_80095B00;
        }
        i += 2;
        v = *arg4;
        arg3[0] = arg0->rec->items[i].x * 0.25f;
        arg3[1] = arg0->rec->items[i].y * 0.25f;
        arg3[2] = arg0->rec->items[i].z * 0.25f;
        D_80095B00 = v;
    }
}

