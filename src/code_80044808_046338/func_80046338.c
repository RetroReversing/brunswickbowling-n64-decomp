#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
extern s32 emptyRootList;
extern u8 soundVariantPlaying;
void listInsertAfter(void *arg0, s32 *arg1);

/* If a sound variant is playing and obj is not queued yet (flag at 0x15), links obj into the list, marks it queued, and copies its 0x1E field to 0x1C. */
void func_80046338(void *obj) {
    struct {
        s32 pad0[2];
        void *s18;
        s32 pad1[1];
        void *s20;
        s32 pad2[1];
        void *s28;
        s32 pad4;
        void *s30;
        s32 pad5;
        s32 s38;
    } entry;

    if (soundVariantPlaying != 0 && *((u8 *)obj + 0x15) == 0) {
        entry.s18 = obj;
        entry.s30 = obj;
        entry.s28 = obj;
        entry.s38 = emptyRootList;
        listInsertAfter(obj, &entry.s38);
        entry.s20 = entry.s28;
        entry.pad0[0] = (s32)entry.s18;
        *((u8 *)obj + 0x15) = 1;
        *(u16 *)((u8 *)obj + 0x1C) = *(u16 *)((u8 *)obj + 0x1E);
    }
}
