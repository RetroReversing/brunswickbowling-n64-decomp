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
s32 func_80023FBC();

void func_800464F0(s32 arg0, u8 arg1, s32 arg2, s32 arg3) {
    switch (arg2) {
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
    func_80023FBC(arg0, arg1, arg2, arg3);
}

