#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { s32 pos; s16 value; u16 flags; u8 pad[8]; } Entry;
typedef struct { s32 unk0; u32 count; u8 pad8[0x10]; s32 unk18; s32 unk1C; Entry *entries; } Table;
typedef struct { u8 pad[0xC8]; Table *table; } Owner;
extern Entry *spareEntryTable;
s32 advanceModelAnimFrame(void *, s32, s32, s32 *, s32 *);

/* Advances the owner's animated entry table: copies flagged entries into the spare table, steps the animation, and swaps the two tables if the step asks for it. */ s32 func_80047B44(Owner *owner) {
    s32 swapBuffers;
    s32 unusedOut;
    u32 i;
    s32 result;
    Entry *oldEntries;

    for (i = 0; i < owner->table->count; i++) {
        if (owner->table->entries[i].flags & 2) {
            owner->table->entries[i].flags &= 0xFFFD;
            memcpy(&spareEntryTable[i], &owner->table->entries[i], 6);
        }
    }
    result = advanceModelAnimFrame(owner->table, (s32)spareEntryTable, owner->table->unk18, &swapBuffers, &unusedOut) == 0;
    if (swapBuffers != 0) {
        oldEntries = owner->table->entries;
        owner->table->entries = spareEntryTable;
        spareEntryTable = oldEntries;
    }
    return result;
}

