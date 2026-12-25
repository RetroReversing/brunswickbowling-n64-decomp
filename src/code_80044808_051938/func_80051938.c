#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct { u32 w0; u32 w1; } Cmd;
typedef struct Entry {
    u32 flags;
    char pad04[0x24];
    s32 layer;
    void (*draw)(struct Entry *);
} Entry;
Cmd *getGfxDlCursor(Entry *, Cmd *);
Cmd *appendRectDl(Entry *, Cmd *);
s32 emitTextureLut(Entry *, Cmd *);
Cmd *drawSpriteTiles(Entry *, s32, s32);
extern Cmd D_80096FF8[];
extern Cmd *gfxDlCursor;
extern Entry *drawQueueBase;
extern u32 drawQueueCount;

#define PIPESYNC(pkt) { Cmd *_g = (Cmd *)(pkt); _g->w0 = 0xE7000000; _g->w1 = 0; }
#define DLIST(pkt, dl) { Cmd *_g = (Cmd *)(pkt); _g->w0 = 0x06000000; _g->w1 = (u32)(dl); }

/* Draws every queued entry on the given layer into the display list, using each entry's own draw hook or its rect, text-LUT or default path, then closes the list with the fixed end DL. */ void func_80051938(s32 drawLayer) {
    Cmd *gfxCursor;
    u32 queueIdx;

    if (drawQueueCount != 0) {
        gfxCursor = gfxDlCursor;
        for (queueIdx = 0; queueIdx < drawQueueCount; queueIdx++) {
            Entry *queueEntry = &drawQueueBase[queueIdx];
            u32 mode = (queueEntry->flags >> 24) & 7;

            if (queueEntry->layer == drawLayer) {
                if (queueEntry->draw != NULL) {
                    gfxDlCursor = gfxCursor;
                    queueEntry->draw(queueEntry);
                    gfxCursor = gfxDlCursor;
                } else if (queueEntry->flags & 1) {
                    PIPESYNC(gfxCursor++);
                    gfxCursor = appendRectDl(queueEntry, gfxCursor);
                } else if (queueEntry->flags & 2) {
                    PIPESYNC(gfxCursor++);
                    gfxCursor = getGfxDlCursor(queueEntry, gfxCursor);
                } else {
                    gfxCursor = drawSpriteTiles(queueEntry, emitTextureLut(queueEntry, gfxCursor), mode);
                }
            }
        }
        DLIST(gfxCursor++, D_80096FF8);
        gfxDlCursor = gfxCursor;
    }
}

