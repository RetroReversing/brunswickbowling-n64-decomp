#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    void (*func)(u32);
    u16 type;
    u16 id;
} RecordEntry;

extern RecordEntry recordTable[];
extern u32 recordCount;
extern s8 *gfxDlCursor;

/* Calls the callback of every record table entry whose id and type match, passing the entry's index. The display list cursor is saved around each call, since a callback may write display list commands. */
void func_80051AA4(s32 id, s32 type) {
    s8 *cursor;
    u32 i;

    cursor = gfxDlCursor;
    for (i = 0; i < recordCount; i++) {
        RecordEntry *entry = &recordTable[i];
        if (entry->id == id && entry->type == type) {
            gfxDlCursor = cursor;
            entry->func(i);
            cursor = gfxDlCursor;
        }
    }
    gfxDlCursor = cursor;
}

