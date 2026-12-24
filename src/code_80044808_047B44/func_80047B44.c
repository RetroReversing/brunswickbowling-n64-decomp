#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 pos; s16 value; u16 flags; u8 pad[8]; } Entry;
typedef struct { s32 unk0; u32 count; u8 pad8[0x10]; s32 unk18; s32 unk1C; Entry *entries; } Table;
typedef struct { u8 pad[0xC8]; Table *table; } Owner;
extern Entry *D_80095B14;
s32 func_80038BF4(void *, s32, s32, s32 *, s32 *);

s32 func_80047B44(Owner *arg0) {
    s32 sp18;
    s32 sp1C;
    u32 i;
    s32 result;
    Entry *tmp;

    for (i = 0; i < arg0->table->count; i++) {
        if (arg0->table->entries[i].flags & 2) {
            arg0->table->entries[i].flags &= 0xFFFD;
            memcpy(&D_80095B14[i], &arg0->table->entries[i], 6);
        }
    }
    result = func_80038BF4(arg0->table, (s32)D_80095B14, arg0->table->unk18, &sp18, &sp1C) == 0;
    if (sp18 != 0) {
        tmp = arg0->table->entries;
        arg0->table->entries = D_80095B14;
        D_80095B14 = tmp;
    }
    return result;
}

