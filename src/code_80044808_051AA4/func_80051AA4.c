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

void func_80051AA4(s32 arg0, s32 arg1) {
    s8 *gfx;
    u32 i;

    gfx = gfxDlCursor;
    for (i = 0; i < recordCount; i++) {
        RecordEntry *entry = &recordTable[i];
        if (entry->id == arg0 && entry->type == arg1) {
            gfxDlCursor = gfx;
            entry->func(i);
            gfx = gfxDlCursor;
        }
    }
    gfxDlCursor = gfx;
}

