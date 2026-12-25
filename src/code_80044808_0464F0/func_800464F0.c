#include "decompdecomp_sync_22427d1269f5267dd1d8.h"
#line 1 "func.c"
typedef struct {
    s16 delta;
    s16 index;
    void (*fn)();
} VEntry;
typedef struct {
    u8 pad[8];
    VEntry reset;
} BlockVtbl;
typedef struct {
    void *data;
    BlockVtbl *vtbl;
} Block;

extern Block spareSlotTable;
s32 applyAudioSettings();
s32 handleListMenuMessage();

/* Menu message hook for the audio options. Message 0x20B resets the spare slot table through its vtable, then applies the audio settings; 0x209 and 0x20A only apply them. Every message is then passed on to the list menu handler. */
void func_800464F0(s32 arg0, u8 arg1, s32 message, s32 arg3) {
    switch (message) {
    case 0x20B: {
        Block *p = &spareSlotTable;
        p->vtbl->reset.fn((u8 *)p + p->vtbl->reset.delta, p->data, p);
        applyAudioSettings(p);
        break;
    }
    case 0x209:
    case 0x20A:
        applyAudioSettings(&spareSlotTable);
        break;
    }
    handleListMenuMessage(arg0, arg1, message, arg3);
}

