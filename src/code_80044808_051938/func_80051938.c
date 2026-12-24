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
Cmd *func_800514B0(Entry *, Cmd *);
s32 func_80051B5C(Entry *, Cmd *);
Cmd *func_80051D94(Entry *, s32, s32);
extern Cmd D_80096FF8[];
extern Cmd *gfxDlCursor;
extern Entry *drawQueueBase;
extern u32 drawQueueCount;

#define PIPESYNC(pkt) { Cmd *_g = (Cmd *)(pkt); _g->w0 = 0xE7000000; _g->w1 = 0; }
#define DLIST(pkt, dl) { Cmd *_g = (Cmd *)(pkt); _g->w0 = 0x06000000; _g->w1 = (u32)(dl); }

void func_80051938(s32 arg0) {
    Cmd *gfx;
    u32 i;

    if (drawQueueCount != 0) {
        gfx = gfxDlCursor;
        for (i = 0; i < drawQueueCount; i++) {
            Entry *e = &drawQueueBase[i];
            u32 mode = (e->flags >> 24) & 7;

            if (e->layer == arg0) {
                if (e->draw != NULL) {
                    gfxDlCursor = gfx;
                    e->draw(e);
                    gfx = gfxDlCursor;
                } else if (e->flags & 1) {
                    PIPESYNC(gfx++);
                    gfx = func_800514B0(e, gfx);
                } else if (e->flags & 2) {
                    PIPESYNC(gfx++);
                    gfx = getGfxDlCursor(e, gfx);
                } else {
                    gfx = func_80051D94(e, func_80051B5C(e, gfx), mode);
                }
            }
        }
        DLIST(gfx++, D_80096FF8);
        gfxDlCursor = gfx;
    }
}

