#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern char recordTable[];
extern u32 recordCount;

typedef struct RecordEntry {
    s32 value;
    s16 aux;
    s16 kind;
} RecordEntry;

/* Appends one entry to recordTable (six slots of 8 bytes); does nothing when the table is full. */
void func_80051204(s32 value, s16 kind, s16 aux) {
    u32 index;
    u32 countNext;
    RecordEntry *entry;
    char *base;
    s32 off;

    index = (u32) recordCount;
    if (index < 6U) {
        base = recordTable;
        off = index * 8;
        entry = (RecordEntry *) (off + base);
        countNext = recordCount + 1;
        entry->value = value;
        entry->aux = aux;
        entry->kind = kind;
        recordCount = countNext;
    }
}

